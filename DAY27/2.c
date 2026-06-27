#include<stdio.h>
int sumNOdd(int n)
{
    if (n==1)
        return 1;
    return( 2*n-1)+sumNOdd(n-1); 
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("sum=%d",sumNOdd(n));
    return 0;
}