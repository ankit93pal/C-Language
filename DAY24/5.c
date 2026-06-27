#include<stdio.h>
int fact(int n)
{
    int i,f=1;
    for(i=1;i<=n;i++)
      f=f*i;
      return f;
}
int seriesSum(int n)
{
    int i,s=0;
    for(i=0;i<n;i++)
    {
        s=s+fact(i);
    }
    return s;
}
int main()
{
    int x;
    printf("Enter the number");
    scanf("%d",&x);
    printf("Sum =%d", seriesSum(x));
    return 0;
}