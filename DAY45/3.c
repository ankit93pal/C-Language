#include<stdio.h>
#include<string.h>
struct Marks{
    int rollno;
    char name[20];
    int chem_marks;
    int math_marks;
    int phy_marks;
};
struct Marks InputMarks()
{
    struct Marks mark;
    printf("Enter marks  roll number :");
    scanf("%d",&mark.rollno);
    fflush(stdin);
    printf("Enter name:");
    fgets(mark.name,20,stdin);
    mark.name[strlen(mark.name)-1]='\0';
printf("Enter Chemistry,Math,Physics marks :");
//scanf("%d %d %d", &mark.chem_marks, &mark.math_marks, &mark.phy_marks);
    scanf("%d",&mark.chem_marks);
    scanf("%d",&mark.math_marks);
    scanf("%d",&mark.phy_marks);
    return mark;
}
float percentage(struct Marks m)
{
    return(m.chem_marks+m.math_marks+m.phy_marks)/3.0;
}

void f4()
{
    struct Marks m[5];
    int i;
    for(i=0;i<=4;i++)
    m[i]=InputMarks();
    printf("\nRollNo Name Percentage\n");
    for(i=0;i<=4;i++)
     printf("%d %s%f",m[i].rollno,m[i].name,percentage(m[i]));
}
int main()
{
    f4();
    return 0;
}