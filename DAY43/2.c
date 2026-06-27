#include<stdio.h>
#include<string.h>
void sort(int*ptr,int size)
{
    int i,j,t;
    for(j=1;j<size;j++)
    {
        for(i=0;i<size-1-j;i++)
        {
            if(ptr[i]>ptr[i+1])
            {
                t=ptr[i];
                ptr[i]=ptr[i+1];
                ptr[i+1]=t;
            }
        }
    }
}

int main()
{
    int arr[] = {34, 12, 5, 67, 1, 89, 23};
    int size = sizeof(arr) / sizeof(arr[0]);
    int i;

    /*printf("Before sorting: ");
    for (i = 0; i < size; i++)
        printf("%d ", arr[i]);*/
 sort(arr, size);
    printf("\nAfter sorting: ");
    for (i = 0; i < size; i++)
        printf("%d ", arr[i]);
return 0;
}