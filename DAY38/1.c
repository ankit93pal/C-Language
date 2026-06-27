#include <stdio.h>
#include <string.h>
int isPalindrome(char str[])
{
    int i, l;
    // find length
    for (l = 0; str[l]; l++);
 // check palindrome
    for (i = 0; i < l / 2; i++)
    {
        if (str[i] != str[l - 1 - i])
            return 0;  // not a palindrome
    }
    return 1; // palindrome
}
int main()
{
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    // remove newline if present
  str[strcspn(str, "\n")] = '\0';
    if (isPalindrome(str))
        printf("The string \"%s\" is a Palindrome.\n", str);
    else
        printf("The string \"%s\" is NOT a Palindrome.\n", str);
    return 0;
}
