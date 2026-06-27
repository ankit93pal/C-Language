#include<stdio.h>
int isPrime(int n)
{
    int i;
    for(i=2;i<n;i++)
    if(n%i==0)
    return 0;
}
int main()
{
    int x;
    printf("Enter a number :");
    scanf("%d",&x);
    if(isPrime(x))
    printf("prime number\n");
    else
    printf(" Not a prime number\n");
    //printf("%d",isPrime(x));
    return 0;
}