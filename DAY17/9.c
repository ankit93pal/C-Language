#include<stdio.h>
void q1()
{
    int i,j;
    char k;
    for(i=1;i<=5;i++)
    {
        k='A'+i-1;
        for(j=1;j<=5;j++)
    {
        if(j>=i)
        printf("%C",k++);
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