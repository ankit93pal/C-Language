#include<stdio.h>
int main()
{
    int x;
    printf("\n1.Addition");
    printf("\n2. Substraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\n\n Enter your choice :");
    scanf("%d",&x);
    switch (x)
    {
    case 1:
      printf("one\n");
        break;
    case 2:
      printf("two\n");
       break;
    case 3:
      printf("Three\n");
       break;
    case 4:
      printf("four\n");
       break;
   default:
         printf("Default");
    }
    printf("\n Outside switch");
    return 0;
}