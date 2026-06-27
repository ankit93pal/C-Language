#include<stdio.h>
int fib(int n)
{
if(n==0 || n==1)
       return n;
    return fib(n-1)+fib(n-2);
}
void printFib(int n)
{
if(n>0)
    printFib(n-1);
    printf("%d ", fib(n));
    
    /*  int i;
    for ( i = 0; i < n; i++)
        printf("%d ",fib(i));
        */  
}
int main()
{
    int n;
    scanf("%d",&n);
    printFib(n);
    return 0;
}
