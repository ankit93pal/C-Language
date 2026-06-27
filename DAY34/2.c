#include<stdio.h>
void f2()
{
 char str[50],ch;
 int count=0 ,i;
 printf("Enter a string :");
 fgets(str,50, stdin);//Reads input including newline
 //Remove newline if present
 for(i=0;str[i];i++);
   str[i-1]='\0';
 printf(" Enter a character :");
//fflush(stdin);
   scanf("%c",&ch);//space before %c skips whitespace/newline
    for(i=0; str[i]; i++)
    {
      if(str[i]==ch)
      count++;
    }
    printf("count of %c is %d \n", ch ,count);
}
int main()
{
    f2();
    return 0;
}