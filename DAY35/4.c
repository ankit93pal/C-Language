#include<stdio.h>
void f4()
{
    char str[50],s[50];
    int i;
    printf("Enter a string : ");
    fgets(str,50,stdin);
    for(i=0;str[i];i++)
        s[i]=str[i];
    s[i]='\0';
    printf("%s",s);
}
int main()
{
    f4();
    return 0;
}