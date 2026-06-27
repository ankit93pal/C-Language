#include <stdio.h>
int main()
{
    int a[10], i, min, min2;

    printf("Enter 10 numbers: ");
    for (i = 0; i <= 9; i++)
        scanf("%d", &a[i]);

    min = min2 = a[0];

    for (i = 1; i <= 9; i++)
    {
        if (min > a[i])
        {
            min2 = min;
            min = a[i];
        }
        else if (min2 >a[i] && a[i] != min)
        {
            min2 = a[i];
        }
    }

    if (min == min2)
        printf("No distinct second largest (all elements may be equal).\n");
    else
        printf("second smallest  values is %d\n", min2);

    return 0;
}