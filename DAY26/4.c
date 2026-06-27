#include<stdio.h>
void dtoo(int x)
{
    if (x>=1)
    {
        dtoo(x/8);
        printf("%d ",x%8);
    }   
}
int main()
{
    int x;
    scanf("%d",&x);
    dtoo(x);
    return 0;
}