#include<stdio.h>
void printNEvenReverse(int n)
{
    if (n>0)
    {
        printf("%d ",2*n);
        printNEvenReverse(n-1);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    printNEvenReverse(n);
    return 0;
}