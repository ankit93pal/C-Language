#include<stdio.h>
int main()
{
    int a[10], i, max, max2;

    printf("Enter 10 numbers: ");
    for(i = 0; i<=9; i++)
        scanf("%d", &a[i]);

    max = max2 = a[0];

    for(i = 1; i<=9; i++) {
        if(max<a[i]) {
            max2 = max;
            max = a[i];
        }
        else if( max2<a[i] && a[i] != max) {
            max2 = a[i];
        }
    }

    if(max == max2)
        printf("No distinct second largest (all elements may be equal).\n");
    else
        printf("Second largest value is %d\n", max2);

    return 0;
}