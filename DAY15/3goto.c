#include<stdio.h>
int main(){
    int x;
    printf("Enter a number :");
    scanf("%d",&x);
    printf("One \n");
    if (x>0)
    goto l1;
    printf("Two\n");
    printf("Three\n");
    l1:
    printf("Four\n");
    l2:
    printf("Five\n");
    l3:
    return 0;
}