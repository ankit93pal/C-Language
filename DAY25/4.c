#include<stdio.h>
void printNOddReverse(int n)
{
    if(n>0)
    {
        printf("%d ",2*n-1);
        printNOddReverse(n-1);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    printNOddReverse(n);
    return 0;
}