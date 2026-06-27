#include<stdio.h>
void printNOdd(int n)
{
    if(n>0)
    {
        printNOdd(n-1);
        printf("%d",2*n-1);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    printNOdd(n);
    return 0;
}