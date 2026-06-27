#include<stdio.h>
void q1()
{
    int i,j,k=1;
    for(i=1;i<=4;i++)
    {
    for(j=1;j<=4;j++)
    {
        if(j<=i)
        {
            printf("%d",k++);
        }
        else
        printf(" ");
    }
    printf("\n");
    }
}
int main()
{
    q1();
    return 0;
}