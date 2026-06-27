#include<stdio.h>
void printNSquare(int n)
{
    if (n>0)
    {
        printNSquare(n-1);
        printf("%d ",n*n);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    printNSquare(n);
    return 0;
}