#include<stdio.h>
void f1()
{
    char str[50];
    int i;
    printf("Enter a string :");
    fgets(str,50,stdin);
    for(i=0;str[i];i++)
    {
        if(str[i]>='A' && str[i]<='Z')
          str[i]=str[i]+32;
    }
    printf("%s",str);

}
int main()
{
    f1();
    return 0;
}
