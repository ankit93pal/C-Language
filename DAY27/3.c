#include<stdio.h>
int sumNEven(int n)
{
    if (n==1)
        return 2;
    return 2*n+sumNEven(n-1);

}
int main()
{
    int n;
    scanf("%d",&n);
    printf("sum=%d",sumNEven(n));
    return 0;
}