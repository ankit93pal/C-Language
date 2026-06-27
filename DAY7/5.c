// check no is even or odd  using a bitwise number

# include<stdio.h>
int main(){
    int x;
    printf("Enter the number :");
    scanf("%d",&x);
    if (x&1)
    // (x&1==0)
    {
        // printf("even");
        printf("odd");
}
else
{
// printf("odd");
printf("even");
}
   return 0;
}