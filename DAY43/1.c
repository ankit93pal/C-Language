#include<stdio.h>
#include<string.h>
void swapString(char s1[],char s2[])
{
    char temp[100];
    strcpy(temp,s1);
    strcpy(s1,s2);
    strcpy(s2,temp);
}
int main()
{
    char str1[100], str2[100];
    printf("Enter first string: ");
    gets(str1);  // ⚠️ unsafe, but short for example
 printf("Enter second string: ");
    gets(str2);
    printf("\nBefore swapping:\nstr1 = %s\nstr2 = %s\n", str1, str2);
    swapString(str1, str2);
    printf("\nAfter swapping:\nstr1 = %s\nstr2 = %s\n", str1, str2);
    return 0;
}