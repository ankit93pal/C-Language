#include<stdio.h>
void f4()
{
 char str[50],ch=' ';
 int count=0 ,i;
 printf("Enter a string :");
 fgets(str,50, stdin);//Reads input including newline
 //Remove newline if present
 for(i=0;str[i];i++);
   str[i-1]='\0';
for(i=0; str[i]; i++)
{
    if(str[i]==ch)
    count ++;
}
printf("Count of space is %d",count);    
}
int main()
{
    f4();
    return 0;
}