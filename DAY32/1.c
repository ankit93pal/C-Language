#include<stdio.h>
void swap(int A[],int i, int j)
{
    int t;
    t=A[i];
    A[i]=A[j];
    A[j]=t;
}
int main() 
{
    int a[10], i, idx1, idx2;
 // Input 10 elements
    printf("Enter 10 elements:\n");
    for(i = 0; i<=9; i++)
        scanf("%d", &a[i]);
 // Input indices to swap
    printf("Enter two indices to swap (0 to 9): ");
    scanf("%d %d", &idx1, &idx2);
// Check for valid indices
    if(idx1>= 0 && idx1<= 9 && idx2>= 0 && idx2<= 9)
     {
        swap(a, idx1, idx2);
  // Output result
        printf("Array after swapping: ");
        for(i = 0; i <=9; i++)
            printf("%d ", a[i]);
    } 
    else 
    {
        printf("Invalid indices.\n");
    }
    return 0;
}
