#include <stdio.h>
void swap(int A[],int i, int j)
{
    int t;
    t=A[i];
    A[i]=A[j];
    A[j]=t;
}
void sort (int A[],int n)
{
    int r,i,t;
    for(r=1; r<n; r++)
    {
        for(i=0; i<=n-1-r; i++)
        {
            if(A[i]>A[i+1])
                swap (A, i , i+1);
        }
    }
}
int countDuplicates(int A[],int n)
{
    int i=0, j=1,count=0;
    sort (A,n);
    while(j<n)
    {

        while (A[i]==A[j])
        {
               if(i+1==j)
                    count++;
                    j++;
                    if(j==n)
                 break;
        }
        i=j;
        j=j+1;
    }
    return count;
}
int main()
{
    int A[]={2,3,2,4,1,2,4,3};
    printf("%d\n",countDuplicates(A,8));
    return 0;
}
