# include<stdio.h>
int main(){
    int a,b,c ;
    printf("Enter lenght of sides of a triangle :");
    scanf("%d%d%d",&a,&b,&c);
    if (a+b>c && a+c>b  && b+c>a)
    {
        printf("Valid Tringle");
    }
    else
    {
        printf("Not a valid Tringle");
    }
    
    
}