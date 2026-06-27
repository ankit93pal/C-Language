#include<stdio.h>
void printNEven(int n)
{
    if (n>0)
    {
     printNEven(n-1);
     printf("%d ",2*n);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    printNEven(n);
    return 0;
}