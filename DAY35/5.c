#include<stdio.h>
void f5()
{
    char str[50],ch;
    int i;
    printf("Enter a string :");
    fgets(str,50,stdin);
     printf("Enter a character :");
     fflush(stdin);
     scanf("%c",&ch);
     for(i=0;str[i];i++)
     {
        if(str[i]==ch)
        break;
     }
     if(str[i])
     printf("%c is found at index %d",ch ,i);
     else
     printf("%c is not found in the string",ch);

}
int main()
{
    f5();
    return 0;
}