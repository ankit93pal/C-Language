#include<stdio.h>
void mergeDesc(int A[], int B[], int n,int c[])
{
    int i=0,j=0,k=0;
    for(i=n-1; j=n-1; k=2*n-1; i>=0 && j>=0; k--)
    {
        if(A[i]>B[j])
        {
            c[k]=A[i];
            i--;
        }
        else
        {
            c[k]=B[j];
            j--;
        }
    }
    while(i>=0)
    {
        c[k]=A[i];
        i--;
        k--;
    }
    while(j>=0)
    {
        c[k]=B[j];
        j--;
        k--;
    }
}
int main()
{
   int a[5],b[5],result[10],i;
   printf("Enter 5 element of first array:");
   for(i=0;i<5;i++)
     scanf("%d",&a[i]);

     printf("Enter 5 elements of second array:");
       for(i=0;i<5;i++)
         scanf("%d",&b[i]);
         mergeDesc(a,b,5,result);

         printf("Merged and sorted (descending)array:");
         for(i=0;i<10;i++)
         printf("%d ",result[i]);
         return 0;
}