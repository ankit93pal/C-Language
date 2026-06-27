#include <stdio.h>
void printUnique(int a[], int n) {
    int i, j, isUnique;
    for(i = 0; i < n; i++) 
    {
        isUnique = 1;
        for(j = 0; j< n; j++) {
            if(i != j && a[i] == a[j]) {
                isUnique = 0;
                break;
            }
        }
        if(isUnique)
            printf("%d ", a[i]);
    }
}

int main()
 {
    int a[10], i;
    printf("Enter 10 elements: ");
    for(i = 0; i<=9; i++)
        scanf("%d", &a[i]);
 printf("Unique elements are: ");
    printUnique(a, 10);
return 0;
}
