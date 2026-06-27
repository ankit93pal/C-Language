#include <stdio.h>
int main()
{
   int n, i, l, u;
   printf("Enter Lower  and Upper limit :");
   scanf("%d %d", &l, &u);
   //  for(n=l+1;n<=u-1;n++)
   if (l > u)
   {
      l = l + u;
      u = l - u;
      l = l - u;
   }
   for (n = 1; n <= u; n++)
   {
      for (i = 2; i <= n - 1; i++)
         if (n % i == 0)
            break;
      if (i == n)
         printf("%d\n", n);
   }
   return 0;
}