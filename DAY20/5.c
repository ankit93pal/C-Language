#include<stdio.h>
#include<stdlib.h>
int menu()
{
    int choice;
    printf("\n1. LCM ");
    printf("\n2. Sum of the digits");
    printf("\n3. Volume ");
    printf("\n4.  Prime");
    printf("\n Exit");
    printf("\n Enter your choice :");
    scanf("%d",&choice);
    return choice;
}
void q1()
{
    int a,b,c,L,n;
    while(1)
    {
  switch(menu())
  {
    case 1: 
      printf("Enter  two number :");
      scanf("%d%d",&a,&b);
      for(L=a>b?a:b;L<=a*b;L++)
          if(L%a==0 && L%b==0)
               break;
               printf("\nLCM is %d",L);
               break;
    case 2:
        printf("Enter a number :");
        scanf("%d", &n);
        a=0;
        while (n)
        {
            a=a+n%10;
            n=n/10;
        }
        printf("Sum of digits is %d",a);
        break;
    case 3:
        printf("Enter length , breadth and height of cuboid :");
       scanf("%d%d%d",&a,&b,&c);
       printf("Volume of Cuboid is %d", a*b*c);
    break;
    case 4:
       printf("Enter a number:");
       scanf("%d",&n);
       for(a=2;a<n;a++)
        if(n%a==0)
        break;
        if(a==n)
          printf("Prime");
        else
           printf("Not Prime");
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
