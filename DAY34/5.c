#include<stdio.h>
void f5()
{
    char str[50];
    int i;
    printf("Enter a string :");
    fgets(str,50,stdin);
    for(i=0;str[i];i++);
    str[i-1]='\0';
    for(i=0;str[i];i++)
    {
        if(str[i]>='a' && str[i]<='z')
            str[i]=str[i]-32;
    }
    printf("%s", str);
}
int main()
{
    f5();
    return 0;
}