#include <stdio.h>
#include <string.h>

struct Student
{
    int rollno;
    char name[20];
};

struct Student inputStudent()
{
    struct Student s;
    printf("Enter Student roll no and name: ");
    scanf("%d", &s.rollno);
    getchar(); // consume newline left by scanf
    fgets(s.name, 20, stdin);
    s.name[strlen(s.name) - 1] = '\0'; // remove newline
    return s;
}

void displayStudent(struct Student s)
{
    printf("\n%d %s", s.rollno, s.name);
}

void inputNStudents(struct Student s[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        s[i] = inputStudent();
}

void displayNStudents(struct Student s[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        displayStudent(s[i]);
}

void f2()
{
    struct Student s[10];
    inputNStudents(s, 10);
    displayNStudents(s, 10);
}

int main()
{
    f2();
    return 0;
}
