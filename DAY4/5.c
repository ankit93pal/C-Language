#include<stdio.h>
 int main(){
    /*
    int a,b;
    printf("Enter two number");
    scanf("%d %d",&a,&b);
    a=a+10;
    b=b-10;
    printf("%d%d",a,b);
    return 0;
    */
   int a,b;
   printf("enter two number");
   scanf("%d%d",&a,&b);
   a=a+b;
   b=a-b;
   a=a-b;
   printf("%d %d",a,b);
}