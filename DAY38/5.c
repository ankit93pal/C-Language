#include<stdio.h>
#include<string.h>
int isSame(char  c1,char c2)
{
    if(c1==c2)
      return 1;
    else if(c1>='a' && c1<='z')
    {
     if(c1-32 == c2)
        return 1;
    }
         else if(c1>='A' && c1<='Z')
          if(c1+32==c2)
            return 1;
        return 0;
}
int compareIgnoreCase ( char s1[],char s2[])
{
int i;
if(strlen(s1)!=strlen(s2))
 return 0;
 else{
    for(i=0;s1[i];i++)
    {
        if(!isSame(s1[i],s2[i]))
          return 0;
    }
    return 1;
 }
}
int main()
{
    //char str[]=" Ramesh Education Services";
    char s1[] ="AKHIL" , s2[]="AKHIL";
    if(compareIgnoreCase(s1,s2))
      printf("String are same");
    else
      printf("String are not same");
      return 0;
}