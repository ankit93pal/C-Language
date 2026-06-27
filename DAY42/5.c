#include<stdio.h>
#include<string.h>
void extract_string(char*str,int start_index,int end_index, char*result)
{
int i,j;
for(j=0,i=start_index;i<end_index;i++,j++)
{
    result[j]=str[i];
}
result[j]='\0';
}
int main()
{
    char str[100], result[100];
    int start, end;

    printf("Enter a string: ");
    gets(str);  // (unsafe but short)

    printf("Enter start index: ");
    scanf("%d", &start);

    printf("Enter end index: ");
    scanf("%d", &end);

    extract_string(str, start, end, result);

    printf("Extracted substring: %s\n", result);

    return 0;
}