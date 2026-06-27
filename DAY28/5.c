#include<stdio.h>
double power(double x ,int  y)
{
    if(y==0)
      return 1;
    if (y>0)
       return power(x,y-1)*x;
    else
      return power(x,y+1)/x;
}
int main()
{
    double x; int y;
    scanf("%lf %d",&x,&y);
   printf("%.4lf",power(x, y));
    return 0;
}