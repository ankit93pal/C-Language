#include<stdio.h>
void q1()
{
    int i,j,n;
    char k;
    printf("Enter number of lines :");
    scanf("%d",&n);
    for ( i = 1; i<=n; i++)
    {
     k='A';
     for(j=1;j<=2*n-1;j++)
     {
        if(j>=i&&j<=2*n-i)
        {
            printf("%c",k);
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