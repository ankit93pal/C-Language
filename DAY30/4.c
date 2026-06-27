#include <stdio.h>

int main() {
    int a[10], i, j, temp;

    printf("Enter 10 numbers: ");
    for(i = 0; i <=9; i++)
        scanf("%d", &a[i]);

    // Bubble Sort in descending order
    for(i = 0; i <=9; i++)
        for(j = 0; j <= 9 - i; j++)
            if(a[j] < a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j+ 1] = temp;
            }

    printf("Sorted array in descending order: ");
    for(i = 0; i <=9; i++)
        printf("%d ", a[i]);

    return 0;
}
