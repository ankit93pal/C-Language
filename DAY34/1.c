#include<stdio.h>
void f1()
{
    int l;
    char str[50];
    printf("Enter a string :");
    fgets(str,50, stdin);
    for(l=0; str[l]; l++)
    str[l-1]='\0';
    printf("Length is %d", l-1);
}
int main()
{
    f1();
    printf("\n");
    return 0;
}