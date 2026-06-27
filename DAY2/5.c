#include<stdio.h>
int main(){
    int cp,sp;
    float profit;
    printf("enter cp and sp of 12 bananas");
    scanf("%d%d",&cp,&sp);
   profit= (sp-cp)/12.0*25;
   printf("profit or loss earnes =%f",profit);
   return 0;


}