#include<stdio.h>
int fib(int n)
{
    int a=-1,b=1,c;
    while(n+1)
    {
        c=a+b;
        a=b;
        b=c;
        n--;
    }
    return c;
}
void printFib(int n)
{
    int i; 
    for(i=1;i<=n;i++)
      {
        printf("%d", fib(i));
      }
}
int main()
{
    printFib(10);
    printf("\n");
    return 0;
}