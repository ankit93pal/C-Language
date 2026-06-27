# include<stdio.h>
int main()
{
    int  x;
    printf("Enter a number : ");
    scanf("%d",&x);
    if (x>=1){
    printf("POSSITIVE NUMBER");
        }
    else if (x<0)
    {
    printf("Negative Number");
    }
    else{
    printf("Zero Number");
    }
return 0;
}