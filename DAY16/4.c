#include <stdio.h>
int main()
{
    int p, x, y,n,r,s=0,i;
    printf("Enter a number :");
    scanf("%d",&x);
    y=x;
    for(n=0; y; n++)
    {
        y=y/10;
    }
    y=x;
    while (y)
    {
   r=y%10;
   for(p=1, i=1;i<=n;i++)
   {
    p=p*r ;
   }
   s=s+p;
   y=y/10;
    }
    if(s==x)
    {
   printf("%d is an Armstrong number",x);
    }
    else{   
        printf("%d is not an Armstrong number",x);
    }
    return 0;
}