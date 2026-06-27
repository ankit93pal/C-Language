#include<stdio.h>
void q1()
{
    int i,j,k;
    int x;
    for( i=1;i<=5;i++)
    {
        k=1;
        x=1;
        for(j=1;j<=9;j++)
        {
            if(j>=6-i&&j<=4+i)
            {
                if(x)
                {
                  printf("%d",k);
                  j<5?k++:k--;
                }
                else{
                    printf(" ");
                    if(j==5)
                    k--;
                }
                x=1-x;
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