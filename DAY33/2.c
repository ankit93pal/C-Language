#include<stdio.h>
void f1()
{
     int A[3] [3],B[3] [3] ,C[3] [3] ,i, j, k, sum;
    printf("Enter 9 numbers of first Matrix ");
    for(i=0;i<=2;i++)
      for(j=0;j<=2;j++)
        scanf("%d",&A[i] [j]);

  printf("Enter 9 numbers of Second Matrix ");
    for(i=0;i<=2;i++)
        for(j=0;j<=2;j++)
        scanf("%d",&B[i] [j]);

        for(i=0; i<=2; i++){
            for(j=0; j<=2; j++)
            {
                
                for(k=0,sum=0;k<=2; k++)
                sum=sum+A[i] [k]*B[k] [j];
                C[i] [j]=sum;
            }
            }
            //printf("Resultant Matrix (A*B):\n");
            for(i=0;i<=2;i++)
            {
                for(j=0;j<=2;j++)
                printf("%d ",C[i] [j]);
                printf("\n");
            }
}
int main()
{
 f1();
    return 0;
}