#include<stdio.h>
int countDigits(int x)
{
    int count=0;
    while (x)
    {
        count++;
        x/=10;
    }
    return count;
}
int power(int x,int y)
{
    int p=1;
    while (y)
    {
        p=p*x;
        y--;
    }
    return p;
}
void printArmstrongBetween(int a,int b)
{
int x,n,y,i,s;
for(x=a+1;x<b;x++)
{
   n=countDigits(x);
   for(i=1,y=x,s=0;i<=n;i++)
   {
    s=s+power(y%10,n);
    y=y/10;
   }
   if(x==s)
     printf("%d",x);
} 
}
int main()
{
    printArmstrongBetween(1,  1000);
    return 0;
}