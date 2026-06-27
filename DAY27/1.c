#include<stdio.h>
int sumN(int n)
{
    if(n==1)
       return 1;
    return n+sumN(n-1);
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("Sum =%d",sumN(n));
    return 0;
}