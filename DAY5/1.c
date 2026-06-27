# include<stdio.h>
int main(){
    int x,s ;
    printf("Enter three digit number :");
    scanf("%d",&x);
    s=x%10+x/10%10+x/100;
    printf("sum of the digit =%d ",s);
    return 0;
}