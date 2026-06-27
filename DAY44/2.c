#include<stdio.h>
#include<string.h>
struct Employee
{
    int id;
    char name[20];
    float salary;
};
struct Employee inputEmployeeData()
{
    struct  Employee e;
    printf("Enter id, name and salary of an employee :\n");
    scanf("%d",&e.id);
    fflush(stdin);
//    getchar();
    fgets(e.name,20,stdin);
    e.name[strlen(e.name)-1]='\0';
    scanf("%f",&e.salary);
    return e;
}
int main()
{
    struct Employee emp;

    emp = inputEmployeeData();

    printf("\nEmployee Details:\n");
    printf("ID: %d\n", emp.id);
    printf("Name: %s\n", emp.name);
    printf("Salary: %.2f\n", emp.salary);

    return 0;
}