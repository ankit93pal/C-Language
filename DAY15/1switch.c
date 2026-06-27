#include<stdio.h>
int main()
{
    int x;
    printf("Enter a number : ");
    scanf("%d",&x);
    switch (x)
    {
    case  23:
        printf("one \n");
        break;
    case 'a':
      printf("two\n");
      break;
    case  0:
        printf("three\n");
        break;
     case -74 :
       printf("four\n");   
        break;
    }
    printf("\n Outside switch");
    return 0;
}