#include<stdio.h>
#include<string.h>
int findCharacterBetweenIndices(char str[],char ch,int startIndex ,int endIndex)
{
    int i;
    for(i=startIndex;str[i] && i<endIndex;i++)
    {
        if(str[i]==ch)
        return i;
        }
        return -1;
}
int main()
{
    char str[50],ch;
    int start ,end ,result;
    printf("Enter a string:");
    fgets(str,50,stdin);
    printf("Enter a character to search:");
    scanf("%c",&ch);
    printf("Enter start index :");
    scanf("%d",&start);
    printf("Enter end index :");
    scanf("%d",&end);
    result = findCharacterBetweenIndices(str, ch, start, end);
    if (result == -1)
        printf("Character '%c' not found between indices %d and %d.\n", ch, start, end);
    else
        printf("Character '%c' found at index %d.\n", ch, result);

    return 0;

}