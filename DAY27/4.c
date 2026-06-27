#include<stdio.h>
int sumNSquare(int n)
{
    if(n==1)
       return 1;
    return n*n+sumNSquare(n-1);
}
int main()
{
    int n;
    scanf("%d",&n);
    printf("Sum =%d",sumNSquare(n));
    return 0;
}