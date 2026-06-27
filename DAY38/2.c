#include <stdio.h>
#include <string.h>

char* trim(char str[])
{
    char temp[50];
    int i, j;

    // remove leading spaces
    for (i = 0; str[i]; i++) {
        if (str[i] != ' ')
            break;
    }
    strcpy(temp, str + i);  // copy without leading spaces

    // remove trailing spaces
    j = strlen(temp) - 1;
    while (j >= 0 && temp[j] == ' ')
        j--;

    temp[j + 1] = '\0'; // null terminate

    strcpy(str, temp); // copy back
    return str;
}

int main()
{
    char str[50] = "   Ramesh Education   "; // modifiable array
    printf("%s\n", trim(str));
    printf("%lu\n", strlen(str));
    return 0;
}
