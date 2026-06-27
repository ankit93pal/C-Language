#include <stdio.h>
int main() {
    int a[10], b[10], i;
    
    // Input from user
    printf("Enter 10 numbers: ");
    for(i = 0; i <=9; i++)
        scanf("%d", &a[i]);

    // Copy elements from a[] to b[]
    for(i = 0; i<=9; i++)
        b[i] = a[i];

    // Print copied array
    printf("Copied array: ");
    for(i = 0; i<=9; i++)
        printf("%d ", b[i]);
    return 0;
}
