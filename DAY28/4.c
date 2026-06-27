#include<stdio.h>
int countDights(int x)
{
    if(x==0)
      return 0;
    return countDights(x/10)+1;
}
int main()
{
    int x;
    scanf("%d",&x);
    if(x==0)
      printf("Digits =1");
    else
       printf("Dights =%d",countDights(x));
    return 0;
}