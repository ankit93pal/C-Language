#include<stdio.h>
void q1()
{
 char x;
 printf("Enter a character :");
 scanf("%c",&x);
 switch (x)
 {
 case 'a' : case 'e': case 'i': case 'o': case 'u': 
  case 'A' : case 'E': case 'I': case 'O': case 'U': 
 printf("Vowel");
    break;
    case 'b' ... 'd':
    case 'f' ... 'h':
    case 'j' ... 'n':
    case 'p' ... 't':
    case  'v' ... 'z':
    case 'B' ... 'D':
    case 'F' ... 'H':
    case 'J' ... 'N':
    case 'P' ... 'T':
    case  'V' ... 'Z':
       printf("Consonant");
       break;
 default:
     printf("special character");
    break;
 }
}
int main()
{
    q1();
    return 0;
}