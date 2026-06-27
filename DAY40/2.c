#include<stdio.h>
#include<string.h>
void inputStrings(char str[][20], int n)
{
    int i, l;
    for (i = 0; i < n; i++)
    {
        printf("Enter string %d: ", i + 1);
        fgets(str[i], 20, stdin);

        // Remove newline if present
        for (l = 0; str[i][l]; l++);
        if (l > 0 && str[i][l - 1] == '\n')
            str[i][l - 1] = '\0';
    }
}
void countVowels(char str[][20],int n)
{
    char v[]="aeiouAEIOU";
    int i,j,k,count;
    inputStrings(str,n);
    for(i=0;i<n;i++)
    {
        for(j=0,count=0;str[i][j];j++)
          for(k=0;v[k];k++)
            if  (str[i][j]==v[k])
             count++;
             printf("Vowel in %s are %d\n",str[i],count);
    }
}
int main()
{
    char str[5][20];
    countVowels(str,5);
    return 0;
}