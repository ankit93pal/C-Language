#include <stdio.h>
int length(char str[])  // should return int, not void
{
    int i;
    for (i = 0; str[i]; i++);
    return i;
}

int main()
{
    char str[50];
    int len;
 printf("Enter a string: ");
    fgets(str, 50, stdin);
    len = length(str);
    printf("Length of string is: %d\n", len-1);
    return 0;
}
