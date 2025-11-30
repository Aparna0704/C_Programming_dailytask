#include <stdio.h>
int main()
{
    int num,a;
    printf("enter the number");
    scanf("%d",&num);
    a=num%10;
    printf("%d",(a<=1)?1:0);
}