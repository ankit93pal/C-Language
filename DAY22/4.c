#include <stdio.h>
int hasDigit(int n, int d) 
{
     while(n)
    {
         if(n%10==d)
          return 1;
           n/=10;
         }
          return 0; }

int main() {
    int n, d; scanf("%d%d", &n, &d);
    printf("%d", hasDigit(n, d));
    return 0;
}

