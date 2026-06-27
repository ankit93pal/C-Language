# include<stdio.h>
int main(){
   int x ,digit;
   printf("Enter a number");
   scanf("%d",&x);
   printf("Enter a digit");
   scanf("%d",&digit);
   x=x*10+digit;
   printf("%d",x);
   return 0;
}