# include<stdio.h>
int main(){
    int x;
    printf("Enter the number :");
    scanf("%d",&x);
    if (x%2==0)
    {
        printf("this  no. is divisible by 2");
    }
    else 
    if (x%3==0)
    {
        printf("this no,  is divisible by 3");
    }
    
    return 0;
}