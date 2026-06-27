# include<stdio.h>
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
void printPrime(int n)
{
    int i,x;
    for(i=1,x=2;i<=n;i++)
    {
        printf("%d\n",x);
        x=nextPrime(x);
    }
}
int main()
{
    int x;
   scanf("%d",&x);
    printPrime(x);
  //  printPrime(10);
    return 0;
}