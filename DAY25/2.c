#include<stdio.h>
void printNReverse(int n)
{
    if(n>0)
    {
        printf("%d",n);
        printNReverse(n-1);
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    printNReverse(n);
    return 0;
}