#include<stdio.h>
#include<conio.h>
int main()
{
    int p,x,y,n,r,s,i;
    for(x=1;x<1000;x++)
    {
        s=0;
        y=x;
        for(n=0;y;n++)
        {
            y=y/10;
        }
        y=x;
        while (y)
        {
            r=y%10;
            for(p=1,i=1;i<=n;i++)
            {
                p=p*r;
            }
            s=s+p;
            y=y/10;
        }
        if(s==x)
        printf("%d \n",x);
    }
    printf("\n");
    return 0;
}