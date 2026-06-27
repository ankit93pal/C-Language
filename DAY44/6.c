#include<stdio.h>
#include<string.h>
struct Employee
{
    int id;
    char name[20];
    float salary;
};
void sortBYName(struct Employee e[],int n)
{
    int r,i;
    struct Employee temp;
    for(r=1;r<n;r++)
    {
        for(i=0;i<=n-1-r; i++)
        {
            if(strcmp(e[i].name,e[i+1].name)>0)
            {
            temp =e[i];
            e[i]=e[i+1];
            e[i+1]=temp;
        }
    }
 }
}
void displayEmployees(struct Employee e[], int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%d %s %.2f\n", e[i].id, e[i].name, e[i].salary);
    }
}

int main()
{
    struct Employee e[3] =
     {
        {101, "Ravi", 45000.50},
        {102, "Amit", 55000.75},
        {103, "Suresh", 40000.00}
    };

//    printf("Before sorting by name:\n");
//    displayEmployees(e,3);

    sortBYName(e,3);

    printf("\nAfter sorting by name:\n");
    displayEmployees(e, 3);

    return 0;
}
