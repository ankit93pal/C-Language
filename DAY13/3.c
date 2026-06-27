# include<stdio.h>
int main(){
    int i, n, s;
    printf(" Enter a number :");
    scanf("%d",&n);
    for ( i =1,s=0; i<=n; i++)
        s=s+2*i -1;
        printf(" Sum is %d",s);
        return 0;
    
}