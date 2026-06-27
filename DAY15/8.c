#include<stdio.h>
int main()
{
 int a,b, H;
 printf("Enter two number :");
 scanf("%d%d",&a,&b);
 for(H=a<b?a:b;H>=1;H--)
 {

     if(a%H==0 && b%H==0)
     break;
    }
    if(H==1)
      printf("Co-Prime numbers");
      else
      printf("Not co-prime numbers");
     return 0;
}