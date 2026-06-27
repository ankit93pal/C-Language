#include <stdio.h>
#include <string.h>

// Trim leading and trailing spaces using only for loops
char* trim(char str[])
{
    char temp[100];
    int i, j, end;

    // Skip leading spaces
    for (i = 0; str[i] == ' '; i++);

    // Copy rest
    for (j = 0; str[i] != '\0'; i++, j++)
        temp[j] = str[i];
    temp[j] = '\0';

    // Find last non-space index
    for (end = j - 1; end >= 0 && temp[end] == ' '; end--);

    // Place null terminator
    temp[end + 1] = '\0';

    strcpy(str, temp);
    return str;
}

// Count words using only for loop
int countWords(char str[])
{
    int i, count = 0;
    trim(str);

    for (i = 0; str[i] != '\0'; i++)
        if (str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0')
            count++;

    return count + 1;
}

// Split into words
int splitToStrings(char str[], char s[][20], int n)
{
    int i, j = 0, k = 0, no_of_words;
    no_of_words = countWords(str);

    if (no_of_words <= n) {
        for (i = 0; str[i] != '\0'; i++) {
            if (str[i] != ' ') {
                s[j][k++] = str[i];
            } else {
                s[j][k] = '\0';
                j++;
                k = 0;
            }
        }
        s[j][k] = '\0';  // last word
    }
    return no_of_words;
}

// Display words
void display(char str[][20], int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf("%s\n", str[i]);
}

// Main
int main()
{
    char s[10][20];
    int n;
    char str[] = "   Ramesh Education Services   ";
    n = splitToStrings(str, s, 10);

    printf("Total words = %d\n", n);
    display(s, n);

    return 0;
}
