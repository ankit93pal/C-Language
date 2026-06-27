#include<stdio.h>
float si(int p , float r, int t)
{
 return (p*r*t)/100;
}
int main()
{
    int p,t;
    float r;
    scanf("%d%f%d",&p,&r,&t);
    printf("Simple interest =%.2f",si(p,r,t));
    return 0;
}