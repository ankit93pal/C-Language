#include<stdio.h>
int isPrime(int n)
{
    int i;
    for(i=2;i<n;i++)
    if(n%i==0)
    return 0;
}
int nextPrime(int n)
{
    while(!isPrime(++n));
    return n;
}
int main()
{
    int x;
    scanf("%d",&x);
    printf("Next Prime =%d",nextPrime(x));
    return 0;
}