#include <stdio.h>
#include <string.h>

struct Employee
{
    int id;
    char name[20];
    float salary;
};

void displayEmployeeData(struct Employee e)
{
    printf("Employee ID: %d\n", e.id);
    printf("Employee Name: %s\n", e.name);
    printf("Employee Salary: %.2f\n", e.salary);
}

int main()
{
    struct Employee emp = {101, "Amit", 45000.50}; // Example employee

    displayEmployeeData(emp);  // call function

    return 0;
}
