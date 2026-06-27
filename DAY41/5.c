#include<stdio.h>
#include<string.h>
int countGmail(char s[][50],int n)
{
    char text[]="@gmail.com";
    int i,count=0,j,k;
    for(i=0;i<n;i++)
    {
        if(strlen(s[i])>10)
        {

            for(k=0,j=strlen(s[i])-10;s[i][j];j++,k++)
            if(text[k]!=s[i][j])
            break;
            if(!text[k])
            count ++;
        }
    }
    return  count;
}
int main()
{
    char emailids[][50]={
"kelly@hotmail.com",
"iamsupercool@gmail.com",
"roopesh.bhatnagar@gmail.com",
"ajayahuja@gmail.com",
"ankitpal151203@gmail.com",
"rashmi@yahoo.com"
    };
    printf("%d",countGmail(emailids,6));
    return 0;
}