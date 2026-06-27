#include<stdio.h>
#include<stdlib.h>
void q1()
{
    int  a,b,c ,t,choice;
    while (1)
    {
       printf("Enter length of the sides of a triangle :");
        scanf("%d%d%d",&a,&b,&c);
        printf("\n1. Check for Isosceles triangle");
        printf("\n2. Check for Right Angled Triangle");
        printf("\n3. Check for Equilateral Triangle");
        printf("\n Exit");
        printf("\nEnter your choice :");
        scanf("%d", &choice);
        if(a+b>c && a+c>b && b+c>a)
        {
            switch(choice)
            {
                case 1:
                  if (a==b || b==c || a==c)
                    printf("Isosceles Triangle");
                    break;
                case 2:
                  if(a>b && a>c)
                  {
                    if(b*b+c*c==a*a)
                        printf("Right Angled Triangle");
                        else
                          printf("Not a right angled triangle");
                  }
                  else if (b>a && b>c)
                  {
                     if(a*a+c*c==b*b)
                        printf("Right Angled Triangle");
                        else
                          printf("Not a right angled triangle");
                  }
                  else if (c>a && c>b)
                  {
                     if(b*b+a*a==c*c)
                        printf("Right Angled Triangle");
                        else
                          printf("Not a right angled triangle");
                  }
                  else
                {
                    printf("Not a right angled triangle");
                }
                break;
                case 3:
                if(a==b && b==c)
                  printf("Equilateral triangle");
                  else
                    printf("Not an Equilateral Triangle");
                  case 4:
                      exit(0);
                      default:
                      printf("\n Invalid choice ,Retry");
            }
        }
        else
        printf("Not a valid triangle");
    }
}
    int main ()
    {
q1();
return 0;
}
