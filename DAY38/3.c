#include <stdio.h>
#include<string.h>
int countWords(char str[]) 
{
    int i, count = 0, inWord = 0;
    for (i = 0; str[i]; i++)
        if (str[i] != ' ' && !inWord)
         { 
            inWord = 1;
             count++; 
            }
        else if (str[i] == ' ')
         inWord = 0;
    return count;
}

int main()
 {
    char str[100] = "  Hello   world,   this is   C  ";
    printf("Word count = %d\n", countWords(str));
    return 0;
}

