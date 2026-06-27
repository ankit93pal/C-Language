#include<stdio.h>
int lcm(int a,int b)
{
int L;
for(L=a>b?a:b; L<=a*b;L++)
  if(L%a==0 && L%b==0)
  return L;
}
int main()
{
    int a,b;
    printf("Enter the number  :");
    scanf("%d%d",&a,&b);
    printf("lcm =%d", lcm( a, b));
      return 0;
}