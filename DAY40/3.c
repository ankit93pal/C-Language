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
void sort(char str[][20],int n)
{
    int r,i;
    char temp[20];
    for(r=1;r<=n-1;r++)
    {
        for(i=0;i<=n-1-r;i++)
        {
            if(strcmp(str[i],str[i+1])>0)
            {
                strcpy(temp,str[i]);
                strcpy(str[i],str[i+1]);
                strcpy(str[i+1],temp);
            }
        }
    }
}
void display(char str[][20],int n)
{
    int i;
    for(i=0;i<n;i++)
      printf("\n%s",str[i]);
}
int main()
{
    char str[10][20];
    inputStrings(str,10);
    sort(str,10);
    display(str,10);
    return 0;
}