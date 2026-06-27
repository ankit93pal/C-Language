#include<stdio.h>
int compare(char s1[],char s2[])
{
    int i;
    for(i=0; s1[i] && s2[i];i++)
    {
       if(s1[i]!=s2[i]) 
        return s1[i]-s2[i];
    }
    return s1[i]-s2[i];
}
int main()
{
    char s1[50], s2[50];
    int result;

    printf("Enter first string: ");
    fgets(s1, sizeof(s1), stdin);

    printf("Enter second string: ");
    fgets(s2, sizeof(s2), stdin);

    result = compare(s1, s2);

    if (result == 0)
        printf("Strings are equal.\n");
    else if (result > 0)
        printf("First string is greater.\n");
    else
        printf("Second string is greater.\n");

    return 0;
}