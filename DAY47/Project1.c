#include<stdio.h>
#include<stdio.h>
#include<stdlib.h>
int menu()
    {
    int choice;
     printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Divisoin");
    printf("\n5. Exit ");
    printf("\n Enter your choice :");
    scanf("%d",&choice);
    return choice;
    }
void q1()
{
    int a,b;
    while (1)
    {
       switch(menu())
        {
            case 1:
            printf("\n Enter two number :");
            scanf("%d%d",&a,&b);
            printf("Sum is %d",a+b);
            break;
            
      case 2:
              printf("\n Enter two number :");
              scanf("%d%d",&a,&b);
              printf("Difference %d",a-b);
              break;
      case 3:
             printf("\n Enter two number :");
             scanf("%d%d",&a,&b);
             printf("Product  is %d",a*b);
             break;
       case 4:
             printf("\n Enter two number :");
            scanf("%d%d",&a,&b);
            printf("Quotient is %d",a/b);
            break;
            case 5:
           exit(0);
           default:
              printf("\n Invalid choice ,retry");  
            }     
        }
    }
    int main()
    {
        q1();
        return 0;
    }