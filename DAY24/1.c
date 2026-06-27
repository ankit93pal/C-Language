#include<stdio.h>
int isPrime(int n)
{
    int i;
    for(i=2;i<n;i++)
       if(n%i==0)
         return 0;
}
void printPrimeBetween(int a,int b)
{
    int x;
    for(x=a+1;x<b;x++)
    {
        if(isPrime(x))
           printf("%d",x);
    }
}
int main()
{
    int x,y;
    scanf("%d%d", &x,&y);
    printPrimeBetween(x, y);
    return 0;
}