#include<stdio.h>
void dtob(int x)
{
    if (x>=1)
    {
        dtob(x/2);
        printf("%d ",x%2);
    }   
}
int main()
{
    int x;
    scanf("%d",&x);
    dtob(x);
    return 0;
}