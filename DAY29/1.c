#include<stdio.h>
int main()
{
    int a[10],i,sum;
    printf("Enter 10 number :");
    for(i=0;i<=9;i++)
        scanf("%d",&a[i]);
    for(i=0,sum=0;i<=9;i++)
      sum=sum+a[i];
    printf("Sum is = %d",sum);
    return 0;
}