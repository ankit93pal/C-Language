#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int highestMarks(int **p,int no_of_classes,int num_of_student[])
{
    int max,i,j;
    max=p[0][0];
    for(i=0;i<no_of_classes;i++)
    {
        for(j=0;j<num_of_student[i];j++)
         if(max<p[i][j])
         max=p[i][j];
    }
    return max;
}

int main()
{
    int no_of_classes, i, j;
    printf("Enter number of classes: ");
    scanf("%d", &no_of_classes);

    int *num_of_student = (int *)malloc(no_of_classes * sizeof(int));
    int **marks = (int **)malloc(no_of_classes * sizeof(int *));

    for (i = 0; i < no_of_classes; i++)
    {
        printf("Enter number of students in class %d: ", i + 1);
        scanf("%d", &num_of_student[i]);

        marks[i] = (int *)malloc(num_of_student[i] * sizeof(int));

        printf("Enter marks for class %d:\n", i + 1);
        for (j = 0; j < num_of_student[i]; j++)
        {
            scanf("%d", &marks[i][j]);
        }
    }

    int maxMarks = highestMarks(marks, no_of_classes, num_of_student);
    printf("\nHighest marks among all classes = %d\n", maxMarks);

    // Free memory
    for (i = 0; i < no_of_classes; i++)
        free(marks[i]);
    free(marks);
    free(num_of_student);

    return 0;
}