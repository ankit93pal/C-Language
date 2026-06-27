#include<stdio.h>
int main()
{
    int a[10],i,sumEven=0,sumOdd=0;
    printf("Enter 10 numbers:");
    for(i=0;i<=9;i++)
     scanf("%d",&a[i]);
     for(i=0;i<=9;i++)
     if(a[i]%2==0)
       sumEven=sumEven+a[i];
    else
      sumOdd=sumOdd+a[i];
    printf("Sum of even number is %d",sumEven);
    printf("\n");
    printf("Sum of odd number is %d",sumOdd);
    return 0;
}