# include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter values of a,b and c of quadratic equation");
    scanf("%d%d%d",&a,&b,&c);
    if (b*b-4*a*c  >0)
    {
        printf("Real and distinct roots");
    }
    else if (b*b-4*a*c <0)
    {
        printf("Imaginary roots");
    }
    
   else
   {
    printf("Real and equal roots");
   }
   return 0;
    

}