#include <stdio.h>

char* reverse(char str[])
{
    int i, l;
    char ch;
    // Find length of string
    for (l = 0; str[l]; l++);
    // Reverse the string in place
    for (i = 0; i < l / 2; i++)
    {
        ch = str[i];
        str[i] = str[l - 1 - i];
        str[l - 1 - i] = ch;
    }
    return str;
}
int main()
{
    char str[50];
    printf("Enter a string: ");
    fgets(str, 50, stdin);
   printf("Reversed string: %s\n", reverse(str));
    return 0;
}
