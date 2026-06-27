#include<stdio.h>
#include<string.h>
struct Employee
{
    int id;
    char name[20];
    float salary;
};
struct Employee highestSalaryEmployee(struct Employee e[],int n)
{
    struct Employee maxSalaryEmployee;
    int i;
    maxSalaryEmployee=e[0];
    for(i=1;i<=n-1;i++)
    {
        if(maxSalaryEmployee.salary<e[i].salary)
             maxSalaryEmployee= e[i];
    }
    return maxSalaryEmployee;
}
int main()
{
    struct Employee e[3] = {
        {101, "Amit", 45000.50},
        {102, "Rahul", 52000.75},
        {103, "Neha", 48000.00}
    };

    struct Employee highest = highestSalaryEmployee(e, 3);

    printf("\nEmployee with Highest Salary:\n");
    printf("ID: %d\n", highest.id);
    printf("Name: %s\n", highest.name);
    printf("Salary: %.2f\n", highest.salary);

    return 0;
}
