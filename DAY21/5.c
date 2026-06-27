#include <stdio.h>
void printOdd(int n) 
{
 for(int i=1;i<=n;i++) 
printf("%d ", 2*i-1);
 }
int main()
 {
    int x; scanf("%d", &x);
    printOdd(x);
    return 0;
}
