#include<stdio.h>
#include<conio.h>
int main()
{
 int  i,x ;
 printf("Enter a number  ");
 scanf("%d",&x);
 for(x++; ;  x++ )
  {
    for(i=2;i<=x-1;i++) 
    {
    if (x%i==0)
      break;
    }
   if (i==x)
   {
    printf("%d",x);
    break;
   }

  }
  printf("\n");
  return 0;
}
