# include<stdio.h>
int main(){
    int n ,i;
    int count;
   printf("Enter a number :");
    scanf ("%d",&n);
    for ( i = 1; i<=n; i++)
    {
        if (n%i==0)
        {
          count ++;  
        }
    }
    if (count==2)
    {
        printf("Prime Number");
    }
    else
    {
        printf("Not Prime Number");
    }
    return 0;
}