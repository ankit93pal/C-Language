#include<stdio.h>
int main()
{
    int a,b,c,n;
    printf("Term to print :");
    scanf("%d",&n);
    for(a=-1,b=1;n;n--)
    {
        c=a+b;
        a=b;
        b=c;
    }
    printf("%d ",c);
    return 0;
}