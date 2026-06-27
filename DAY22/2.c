#include <stdio.h>
// Function to calculate factorial
int fact(int n) {
    int f = 1;
    for(int i = 2; i <= n; i++)
        f =f* i;
    return f;
}
// Function to calculate Combination (nCr)
int Combination(int n, int r) 
{
    return fact(n) / (fact(r) * fact(n - r));
}

// Function to calculate Permutation (nPr)
int perm(int n, int r) {
    return fact(n) / fact(n - r);
}

int main() {
    int n, r;
    printf("Enter value of n and r: ");
    scanf("%d %d", &n, &r);

    printf("Combination (nCr) = %d\n", Combination(n, r));
    printf("Permutation (nPr) = %d\n", perm(n, r));

    return 0;
}
