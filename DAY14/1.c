#include <stdio.h>
int main()
{
   int n, f = 1;
   // int i,n,f=1;
   printf("Enter a number : ");
   scanf("%d", &n);
   // for ( i =1; i<=n; i++)
   // {
   //  f=f*i;
   // }
   // while (n>0)
   while (n)
   {
      f = f * n;
      n--;
   }
   printf("factorial  is %d :", f);
   return 0;
}
