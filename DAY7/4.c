// check these number is even or odd without using %  operator
#include<stdio.h>
int main(){
    int x;
    printf("Entre the number :");
    scanf("%d",&x);
    if (x/2*2==x)
    {
        printf("this is even no.");
    }
    else
    {
        printf("Enter the odd no.");
    }
  return 0;  
}