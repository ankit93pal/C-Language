#include <stdio.h>
void printN(int n)
 { 
    for(int i=1;i<=n;i++)
     printf("%d ",i);
    }
    
    int main() {
        int x ;
        scanf("%d", &x);
        printN(x);
        printf("\n");
    return 0;
}
