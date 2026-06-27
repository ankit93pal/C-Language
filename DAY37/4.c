#include<stdio.h>
#include<string.h>
void swapCharacters(char str[],int i, int j)
{
    char ch; 
    ch=str[i];
    str[i]=str[j];
    str[j]=ch;
}
int main()
{
    char str[100];
    int i, j;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // remove newline if present
    //str[strcspn(str, "\n")] = '\0';

    printf("Enter first index to swap: ");
    scanf("%d", &i);

    printf("Enter second index to swap: ");
    scanf("%d", &j);

    if (i >= 0 && j >= 0 && i < strlen(str) && j < strlen(str))
    {
        swapCharacters(str, i, j);
        printf("String after swapping: %s\n", str);
    }
    else
    {
        printf("Invalid indices!\n");
    }
return 0;
}
