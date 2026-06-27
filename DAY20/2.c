#include<stdio.h>
#include<stdlib.h>
int menu()
{
    int choice;
    printf("\n1. Factorial ");
    printf("\n2. Even Odd");
    printf("\n3. Area of Circle");
    printf("\n4.  Sum of N natural number");
    printf("\n Exit");
    printf("\n Enter your choice :");
    scanf("%d",&choice);
    return choice;
}
void q1()
{
    int n,f;
    while(1)
    {
  switch(menu())
  {
    case 1: 
      printf("Enter a number :");
      scanf("%d",&n);
      for(f=1;n;n--)
         f=f*n;
         printf("\nFactorial is  =%d",f);
         break;
    case 2:
        printf("Enter a number :");
        scanf("%d", &n);
        if(n&1)
          printf("Odd");
          else
            printf("Even");
            break;
    case 3:
        printf("Enter radius of a circle :");
       scanf("%d",&n);
        printf("Area of circle is= %f",3.14*n*n);
    break;
    case 4:
       printf("Enter a number:");
       scanf("%d",&n);
       for(f=0;n;n--)
         f=f+n;
         printf("Sum is =%d",f);
         break;
    case 5:
        exit(0);
    default:
       printf("\nInvalid Choice");
  }
    }
}
int main()
{
  q1();
  return 0;
}
