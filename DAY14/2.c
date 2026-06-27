
#include <stdio.h>
int main()
{
    // int n, count = 0;
    int n,count;
    printf("Enter a number :");
    scanf("%d", &n);
    for ( count=0; n; n/=10)
  // while (n > 0)
  // while(n)
    {
        // n = n / 10;
        // n/=10;
        count++;
    }
    printf(" Total  digits = %d ", count);
    return 0;
}
