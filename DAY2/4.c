// write a program to calculate volume of a cuboid
#include<stdio.h>
int main(){
    int l,b,h,v;
    scanf("%d%d%d" ,&l,&b,&h);
    v=l*b*h;
    printf("volume of a cuboid :%d",v);
    return 0;
}