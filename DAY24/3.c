#include<stdio.h>
int fact(int n) {
    int f = 1;
    for(int i = 2; i <= n; i++)
        f =f* i;
    return f;
}
// Function to calculate Combination (nCr)
int Combination(int n, int r) 
{
    return fact(n) / (fact(r) * fact(n - r));
}
void printPascal(int rows)
{
    int i,j;
    int x,n,r;
    for( i=1,n=0; i<=rows;i++,n++)
    {
        r=0;
        x=1;
        for(j=1;j<=2*rows-1; j++)
        {
            if(j>=rows+1-i && j<=rows-1+i)
            {
              if(x)
                printf("%d",Combination(n,r++));
                else
                printf(" ");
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
   printPascal(6);
    return 0;
}
