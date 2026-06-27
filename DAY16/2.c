#include<stdio.h>
int main()
{
    int a,b,c,n;
    printf("How many terms of fibonacci series? : ");
    scanf("%d",&n);
    for(a=-1,b=1;n;n--)
    {
        c=a+b;
        printf("%d  \n",c);
        a=b;
        b=c;
    }
printf("\n");
  return 0;
}