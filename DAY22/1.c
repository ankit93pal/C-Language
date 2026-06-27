#include<stdio.h>
int fact(int n)
{
    int i,f=1;
    for(i=1;i<=n;i++)
      f=f*i;
      return f;
}
int main()
{
    int x;
    printf("enter a number");
    scanf("%d",&x);
    printf("Factorial = %d", fact(x));
    return 0;
}