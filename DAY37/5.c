#include<stdio.h>
#include<string.h>
int isAlphaNumeric(char str[])
{
    int i, alpha=0,digit=0;
    for(i=0;str[i];i++)
    {
        if(str[i]>='0' && str[i]<='9')
         digit =1;
         if(str[i]>='a' && str[i]<='z')
          alpha=1;
          if(str[i]>='A' && str[i]<='Z')
          alpha=1;
    }
    if(alpha&& digit)
    return 1;
    else 
     return 0;
}
int main()
{
    char str[100];
 printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // remove newline if present
//    str[strcspn(str, "\n")] = '\0';

    if (isAlphaNumeric(str))
        printf("The string \"%s\" is Alphanumeric (has letters and digits).\n", str);
    else
        printf("The string \"%s\" is NOT Alphanumeric.\n", str);

    return 0;
}