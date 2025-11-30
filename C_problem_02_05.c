#include <stdio.h>
int main()
{
    int num,a,b;
    printf("enter the number");
    scanf("%d",&num);
    a=(num/10)%10;
    b=num %10;
    printf("%d",(a==b)?1:0);
}