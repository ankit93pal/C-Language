#include<stdio.h>
char* uppercase(char str[])
{
    int i;
    for(i=0;str[i];i++)
    {
        if(str[i]>='a' && str[i]<='z')
          str[i]=str[i]-32;
    }
    return str;
}
int main()
{
    char str[50];
    printf("Enter the string :");
    fgets(str,50,stdin);
    printf("uppercase string: %s\n",uppercase(str));
    return 0;
}
