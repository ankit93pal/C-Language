#include<stdio.h>
#include<string.h>
int findWord(char str[],char word[])
{
int i, j,wordLength;
wordLength=strlen(word);
for(i=0;i<=strlen(str)-wordLength;i++)
{
 for(j=0;j<wordLength;j++)
 {
    if(str[i+j]!=word[j])
      break;
 }
 if(j==wordLength)
   return i;
}
return -1;
}
int main()
{
    char str[]="mysirg education services private limited";
    printf( "%d",findWord(str,"services"));
    return 0;
}