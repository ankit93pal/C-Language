#include<stdio.h>
#include<conio.h>
void q1()
{
    int i,j;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=5;j++)
        {
         if(j<=i)
         printf(" *");
        else
        printf(" ");
        }
        printf("\n");
    }
}
int main()
{
    q1();
    printf("\n");
    return 0;
}