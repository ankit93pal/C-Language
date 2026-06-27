#include<stdio.h>
int main(){
    int x;
    printf("enter a number");
    scanf("%d",&x);
    x=x/10*10;
    // x=x- x%10;
    printf("%d",x);
    return 0;
}