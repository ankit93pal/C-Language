#include<stdio.h>
#include<string.h>
void merge(int* arr1,int size1,int*  arr2,int size2,int*arr3)
{
    int i,j,k;
    for(i=0,j=0,k=0;i<size1 && j<size2;k++)
    {
        if(arr1[i]<arr2[j])
        {
            arr3[k]=arr1[i];
            i++;
        }
        else
        {
            arr3[k]=arr2[j];
            j++;
        }
    }
    while(i<size1)
    {
        arr3[k]=arr1[i];
        i++;
        k++;
    }
    while (j<size2)
    {
        arr3[k]=arr2[j];
        j++;
        k++;

    }
    
}
int main()
{
    int arr1[] = {1, 3, 5, 7, 9};
    int arr2[] = {2, 4, 6, 8, 10};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int arr3[size1 + size2];
    int i;

    merge(arr1, size1, arr2, size2, arr3);

    printf("Merged Array: ");
    for (i = 0; i < size1 + size2; i++)
    {
        printf("%d ", arr3[i]);
    }
    return 0;
}