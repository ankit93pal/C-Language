#include<stdio.h>
#include<string.h>
//this is  quick sort
int f4(int A[],int size)
{
    int left,right,loc,temp;
    left=0;
    right=size-1;
    loc=0;
    while(left<right)
    {
        while(left<right && A[loc]<A[right])
        right--;
        if(left==right)
        break;
        temp=A[right];
        A[right]=A[loc];
        A[loc]=temp;
        loc=right;

          while(left<right && A[left]<A[loc])
        left++;
        if(left==right)
        break;
        temp=A[left];
        A[left]=A[loc];
        A[loc]=temp;
        loc=left;
   }
   return loc;
}
int main()
{
    int A[] = {45, 23, 89, 12, 67, 34, 90, 10};
    int size = sizeof(A) / sizeof(A[0]);
    int i;

    printf("Original Array: ");
    for (i = 0; i < size; i++)
        printf("%d ", A[i]);
    printf("\n");

    int pivotIndex = f4(A, size);

    printf("\nArray after partitioning: ");
    for (i = 0; i < size; i++)
        printf("%d ", A[i]);
    printf("\n");

    printf("\nPivot index = %d, Pivot element = %d\n", pivotIndex, A[pivotIndex]);

    return 0;
}