#include <stdio.h>
#include <string.h>
// Function to take multiple strings from user
void inputStrings(char str[][20], int n)
{
    int i, l;
    for (i = 0; i < n; i++)   // use i<n instead of i<=n
    {
        printf("Enter string %d: ", i + 1);
        fgets(str[i], 20, stdin);

        // Remove newline if exists
        for (l = 0; str[i][l]; l++);
        if (l > 0 && str[i][l - 1] == '\n')
            str[i][l - 1] = '\0';
    }
}

int main()
{
    int n, i;
    char str[10][20];  // max 10 strings, each up to 19 chars + '\0'

    printf("How many strings do you want to enter? ");
    scanf("%d", &n);
    getchar(); // clear newline left by scanf

    inputStrings(str, n);

    printf("Stored Strings are:\n");
    for (i = 0; i < n; i++)
    {
        printf("%s\n", str[i]);
    }

    return 0;
}
