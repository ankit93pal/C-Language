#include<stdio.h>
char* lowercase(char str[])
{
    int i;
    for(i=0;str[i];i++)
    {
        if(str[i]>='A' && str[i]<='Z')
          str[i]=str[i]+32;
    }
    return str;
}
int main()
{
    char str[50];
    printf("Enter the string :");
    fgets(str,50,stdin);
    printf("Lowercase string: %s\n",lowercase(str));
    return 0;
}
