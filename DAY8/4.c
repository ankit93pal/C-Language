#include <stdio.h>
int main(){
    int  year;
    printf("Enter year number ");
    scanf("%d",&year);
    if ( year %100==0)
    if (year%400==0)
      printf(" Leap years");
     else
      printf(" Non Leap years");
    else
    if (year%4==0)
    
       printf(" Leap years");   
       else
       printf(" Non Leap years");
         return 0;
}
