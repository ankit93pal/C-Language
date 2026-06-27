#include <stdio.h>
int hcf(int a, int b) 
{
    int H;
    for(H=a<b?a:b;H>=1;H--)
        if (a%H==0 && b%H==0)
             return H;
    }
    int main()
    {
        int a,b;
        printf("Enter the number :");
        scanf("%d%d",&a,&b);
        printf("HCF =%d",hcf(a,b));
        return 0;
    }