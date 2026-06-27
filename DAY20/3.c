#include<stdio.h>
void q1()
{
 char x;
 printf("Enter a character :");
 scanf("%c",&x);
 switch (x)
 {
 case 'A' ... 'Z':
    printf("Uppercase Alphabet");
    break;
case 'a' ... 'z':
    printf("Lowercase Alphabet");
    break;
case '1' ... '9':
   printf("Numeric values");
   break;
 default:
     printf("Special Character");
    break;
 }
}
int main()
{
    q1();
    return 0;
}