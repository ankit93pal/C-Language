#include<stdio.h>
#include<string.h>
void search_all_occurrences(char* str,char ch, int * arr,int*count)
{
    int i,j;
    for(i=0,j=0;str[i];i++)
    {
        if(str[i]==ch)
          {
            arr[j]=i;
            j++;
          }
    }
    *count=j;
}

int main() {
    char str[100], ch;
    int arr[100], count, i;

    printf("Enter a string: ");
    gets(str);   // (unsafe but short)

    printf("Enter a character to search: ");
    scanf("%c", &ch);

    search_all_occurrences(str, ch, arr, &count);

    if (count == 0)
        printf("Character not found.\n");
    else {
        printf("Found at positions: ");
        for (i = 0; i < count; i++)
            printf("%d ", arr[i]);
    }
    return 0;
}
