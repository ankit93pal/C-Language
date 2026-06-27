#include<stdio.h>
#include<string.h>
int findCharacter(char str[],char ch)
{
    int i;
    for(i=0;str[i];i++)
     {
        if(str[i]==ch)
          return i;
     }
     return -1;
   }
   int main()
   {
    char str[50],ch;
    printf("Enter the strings :");
    fgets(str,50,stdin);
  printf("Enter a character to search: ");
    scanf(" %c", &ch);  // space before %c to skip newline

    int index = findCharacter(str, ch);

    if (index == -1)
        printf("Character '%c' not found.\n", ch);
    else
        printf("Character '%c' found at index %d.\n", ch, index);
 return 0;
   }