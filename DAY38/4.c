#include <stdio.h>
#include <string.h>
void reverseWords(char str[])
 {
    int len = strlen(str);
    int start = 0, end = len - 1;

    // Remove trailing newline if present
    if (str[end] == '\n') {
        str[end] = '\0';
        end--;
    }

    // Step 1: Reverse the whole string
    for (int i = 0; i < (end + 1) / 2; i++) {
        char temp = str[i];
        str[i] = str[end - i];
        str[end - i] = temp;
    }

    // Step 2: Reverse each word
    int i = 0;
    while (i <= end) {
        // find start of word
        while (i <= end && str[i] == ' ') i++;
        start = i;

        // find end of word
        while (i <= end && str[i] != ' ') i++;
        int j = i - 1;

        // reverse this word
        while (start < j) {
            char temp = str[start];
            str[start] = str[j];
            str[j] = temp;
            start++;
            j--;
        }
    }
}

int main() {
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    reverseWords(str);
    printf("Reversed word-wise: %s\n", str);

    return 0;
}
