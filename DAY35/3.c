#include<stdio.h>
void f3()
{
   char str[50];
   int i ,count_alpha=0 , count_digit=0, count_special=0;
   printf("Enter a string :");
   fgets(str,50,stdin);
   for(i=0; str[i]; i++)
   {
    if(str[i]>='0' && str[i]<='9')
      count_digit++;
    else if(str[i]>='a' && str[i]<='z')
     count_alpha++;
     else if(str[i]>='A' && str[i]<='Z')
       count_alpha++;
       else
       count_special++;
   }
   printf("Total Dights :%d\n", count_digit);
   printf("Total Alphabets %d\n", count_alpha);
   printf("Total Special Character: %d\n", count_special-1);
}
int main()
{
    f3();
    return 0;
}