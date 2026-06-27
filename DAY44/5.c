#include<stdio.h>
#include<string.h>
struct Employee
{
    int id;
    char name[20];
    float salary;
};
void sortBYSalary(struct Employee e[],int n)
{
    int r,i;
    struct Employee temp;
    for(r=1;r<n;r++)
    {
        for(i=0;i<=n-1-r; i++)
        {
            if(e[i].salary>e[i+1].salary)
            {
            temp =e[i];
            e[i]=e[i+1];
            e{i+1}=temp;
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
    struct Employee e[3] = {
        {101, "Amit", 45000.50},
        {102, "Rahul", 52000.75},
        {103, "Neha", 48000.00}
    };
    printf("Before Sorting:\n");
    displayEmployees(e, 3);
    sortBySalary(e, 3);
    printf("\nAfter Sorting (by Salary):\n");
    displayEmployees(e, 3);
    return 0;
}