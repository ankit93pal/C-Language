#include <stdio.h>
void primeFactors(int n) 
{
     for(int i=2; i<=n; i++)
      while(n%i==0) 
      {
         printf("%d ", i);
         n=n/i;
        }
     }

int main() {
    int x;
     scanf("%d", &x);
    primeFactors(x);
    return 0;
}
