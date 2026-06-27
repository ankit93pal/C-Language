# include<stdio.h>
int main(){
    float cp,sp, per;
    printf("enter  cost price and selling price of a product :");
    scanf("%f%f",&cp,&sp);
if (sp>=cp)
{
    // Profit
    per=(sp-cp)/cp*100;
    printf("Profit percentage =%.2f",per);
}
else{
    // Loss
    per=(cp-sp)/cp*100;
  printf(" Loss percentage =%.2f",per);
}
return 0;
}