# include<stdio.h>
int main(){
    int x;
    printf("Enter the number :");
    scanf("%d",&x);
    if (x%3==0)
    {
        printf("this  no. is divisible by 3");
    }
    else 
    if (x%7==0)
    {
        printf("this no.  is divisible by 7");
    }
    
    return 0;
}