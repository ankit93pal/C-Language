#include<stdio.h>
#include <conio.h>
void q1()
{
    int i,j;
    char k;
    for(int i=1;i<=5;i++)
    {
       k='A';
        for(j=1;j<=5;j++)
        {
            if(j>=i)
            {
                printf("%c",k++);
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