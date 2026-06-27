#include<stdio.h>
int isEven(int n)
{
    return n%2==0;
}
int main()
{
    int x;
    scanf("%d", &x);
    printf("%d", isEven(x));
    return 0;
}