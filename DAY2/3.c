// write a program to simple interest
#include<stdio.h>
int main(){
    int p,t;
    float r,si;
    printf("enter  p,r and t");
    scanf("%d%f%d",&p,&r,&t);
    si=p*r*t/100;
    printf("simple interest is:%f",si);
    return 0;
}