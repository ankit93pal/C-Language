#include<stdio.h>
#include<conio.h>
int main()
{
  int a,b,c=0,x;
  printf("Enter a number :");
  scanf("%d ",&x);
  for(a=-1,b=1;c<=x;)
  {
    if(c==x)
    {
        printf("%d is in fibonacci series",x);
        break;
    }
    c=a+b;
    a=b;
    b=c;
  }
  if(c!=x)
    printf("%d is  not in fibonacci series",x);
      return 0;
}