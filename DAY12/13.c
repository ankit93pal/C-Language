# include<stdio.h>
int main(){
    int i=5;
    if (0)
    {
        printf("%d",i);
    }
    else{
        i++;
        printf("%d",i);
        printf("%d",++i);
        printf("%d",i++);
        printf("%d",i);

    }
    return 0;
}