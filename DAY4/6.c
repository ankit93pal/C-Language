# include<stdio.h>
void main( ){
   /*
    int a,b;
    printf("Enter two number :");
    scanf("%d %d",&a,&b);
    a=a*2;
    b=b/2;
    printf("%d %d",a,b);
   */
   int a,b;
   printf("Enter two number :");
   scanf("%d%d",&a,&b);
   a=a*b;
   b=a/b;
   a=a/b;
   printf("%d %d",a,b);
}