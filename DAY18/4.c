#include<stdio.h>
void q1()
{
    int i,j,n,k;
    printf("Enter number of lines :");
    scanf("%d",&n);
    for ( i = 1; i<=n; i++)
    {
     k=1;
     for(j=1;j<=2*n-1;j++)
     {
        if(j>=n+1-i&&j<=n-1+i)
        {
            printf("%d",k);
            j<n?k++:k--;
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