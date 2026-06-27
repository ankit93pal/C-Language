//these number are divisible by 5 or not  
# include<stdio.h>
int main(){
    int num;
    printf("Enter the number :");
    scanf("%d",&num);
    if (num%5)
    {
        printf(" Not Divisible by 5");

    }
    else
    {
        printf("divisible by 5");
    }
    return 0;
}