#include<stdio.h>
#include<string.h>
struct  Employee
{
    int id;
    char name[20];
    float salary;

};
int main()
{
    struct Employee e[3]; // Array of 3 employees
    int i;

    // Input employee details
    for (i = 0; i < 3; i++)
    {
        printf("Enter details of employee %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &e[i].id);
        printf("Name: ");
        scanf("%s", e[i].name);
        printf("Salary: ");
        scanf("%f", &e[i].salary);
    }

    // Display employee details
    printf("\nEmployee Details:\n");
    for (i = 0; i < 3; i++)
    {
        printf("ID: %d, Name: %s, Salary: %.2f\n", e[i].id, e[i].name, e[i].salary);
    }

    return 0;
}
