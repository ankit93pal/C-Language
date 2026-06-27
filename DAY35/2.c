#include<stdio.h>
void f2()
{
    char str[50],ch;
    int i,l;
    printf("Enter a string :");
    fgets(str,50,stdin);
    for(i=0;str[i];i++);
    str[i-1]='\0';
    l=i-1;
    for(i=0;i<l/2; i++)//Reverse the string in place
    {
        ch=str[i];
        str[i]=str[l-1-i];
        str[l-1-i]=ch;

    }
    printf("Reversed string : %s\n",str);
}
int main()
{
    f2();
    return 0;
}