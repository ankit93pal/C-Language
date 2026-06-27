#include<stdio.h>
#include<string.h>
char* uppercase(char * str)
{
    int i;
    for(i=0;str[i];i++)
    if(str[i]>='a' && str[i]<='z')
      str[i]=str[i]-32;
      return str;
}
int main()
{
   char  str[100];
    printf("Enter a string :");
    gets(str);
    printf("Uppercase : %s\n",uppercase(str));
    return 0;
}
