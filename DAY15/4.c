#include<stdio.h>
int main()
{
int i,n;
for(n=2;n<=99;n++)
  {
    for(i=2;i<=n-1;i++)
      if (n%i==0)
      break;
if(i==n)printf(" %d\n ",n);
  }
  return 0;
}