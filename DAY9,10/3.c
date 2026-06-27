//write a program to cheack character in upper case and lowe case character
// Digit and a special characrecter 
#include <stdio.h>
int main()
{
    char ch;
    printf("Enter a character  :");
    scanf("%c", &ch);
    if (ch>='A' && ch<='Z')
    {
        printf("Uppercase character");
    }
     else if (ch>='a' && ch<='z')
    {
        printf("Lower character");
    }
    else if (ch>='0'  && ch<='9')
    {
        printf("Digit");
    }
    else
    {
        printf("Speacial character");
    }
      
    return 0;
}
