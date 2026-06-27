#include<stdio.h>
void q1()
{

    int i,j;
    char k;
    for(i=1;i<=4;i++)
    {
        k='A';
        for(j=1;j<=7;j++)
        {
            if(j>=i &&j<=8-i)
            printf("%c",k++);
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
