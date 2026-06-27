#include<stdio.h>
#include<string.h>
int countVowels(char str[])
{
    char v[]="aeiouAEIOU";
    int i,j,count=0;
    for(i=0;str[i];i++)
    {
        for(j=0;v[j];j++)
          if(str[i]==v[j])
          {
            count++;
            break;
          }
    }
    return count;
}
int main()
{
   char str[50];
    printf("Enter the string :");
    fgets(str,50,stdin);
    printf("count Vowels =%d\n", countVowels(str));
    return 0;
}