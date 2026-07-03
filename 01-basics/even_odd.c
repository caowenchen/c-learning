#include<stdio.h>
int main ()
{
    int a;
    printf("请输入一个整数:");
    scanf("%d",&a);
    if(a%2==0)
        printf("even\n");
    else
        printf("odd\n");
    return 0;

}