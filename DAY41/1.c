#include<stdio.h>
#include<string.h>
char* trim(char str[])
{
    char temp[200];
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
void f1()
{
    char str[]="mysirg education services and this is a learning plateform for student";
    char s[20][20],temp[100][20];
    int i,j,no_of_words;
    no_of_words=splitToStrings(str,temp,strlen(str));
    for(i=0,j=0;i<no_of_words;i++)
    {
        if(temp[i] [strlen(temp[i])-1]=='s')
        {
            strcpy(s[j],temp[i]);
            j++;
        }
    }
    for(i=0;i<j;i++)
     printf("\n%s",s[i]);
}
int main()
{
    f1();
    return 0;
}