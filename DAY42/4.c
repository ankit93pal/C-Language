#include<stdio.h>
#include<string.h>
char* Lowercase(char * str)
{
    int i;
    for(i=0;str[i];i++)
    if(str[i]>='A' && str[i]<='Z')
      str[i]=str[i]+32;
      return str;
}
int main()
{
   char  str[100];
    printf("Enter a string :");
    gets(str);
    printf("Lowercase : %s\n",Lowercase(str));
    return 0;
}
