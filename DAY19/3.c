#include<stdio.h>
void q1()
{
    int day;
    printf("Enter day number :");
    scanf("%d",&day);
    switch(day)
    {
        case 1:
           printf("Monday is the new beginning ");
           break;
        case 2:
           printf("Tuesday is no non veg day");
           break;
        case 3:
          printf("Lets have a cup of coffee");
          break;
        case 4:
          printf("Hello World ");
          break;
        case 5:
          printf("Thank god it's Friday");
          break;
        case 6:
          printf("Saturday need to control");
          break;
        case 7:
        printf("Don't wake me up ");
        break;
        default :
          printf("\nInvalid day number");
    }
}
int main(){
    q1();
    return 0;
}