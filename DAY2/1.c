// find the greatest of three number
#include <stdio.h>
#include <conio.h>
int main()
{
    int a, b, c;
    float avg;
    printf("enter three number");
    scanf("%d%d%d", &a, &b, &c);
    avg = (a + b + c) / 3.0;
    printf("average of three number : %f", avg);
    return 0;
}