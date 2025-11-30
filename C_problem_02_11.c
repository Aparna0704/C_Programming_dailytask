#include <stdio.h>
int main()
{
    int num,a,b;
    printf("enter the number");
    scanf("%d",&num);
    a=(num/100);
    b=num%100;
    printf("%d",(a==b)?1:0);

}