#include<stdio.h>
void q1()
{
    int i, j;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=5;j++)
        {
            if(i==1|| i==5 || j==1 ||j==5)
            printf("*");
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