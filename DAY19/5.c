#include<stdio.h>
void q1()
{
    int var;
    printf("Enter a number (1-3) :");
    scanf("%d",&var);
    switch(var)
    {
        case 1:
          printf("good");
          break;
        case 2:
           printf("better");
            break;
        case 3:
          printf("best");
          break;
          default:
           printf("Invalid");
    }
}
int main()
{
    q1();
    return 0;
}