#include<stdio.h>
int sumDigits(int n)
{
    if (n==0)
    return 0;
return sumDigits(n/10)+n%10;
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("sum=%d",sumDigits(n));
    return 0;
}