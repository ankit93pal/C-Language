#include<stdio.h>
#include<string.h>
void swap(int *p,int*q)
{
    int t;
    t=*p;
    *p=*q;
    *q=t;
}
int main()
{
    int  p=10,q=20;
    printf("Before swapping: p=%d,q=%d\n",p,q);
    swap(&p,&q);
    printf("After swapping : p=%d,q=%d",p,q);
    return 0;
}
