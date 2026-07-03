#include<stdio.h>
int main()
{
    int a, b, c,max;
    printf("请输入a,b,c三个数字");
    scanf("%d %d %d",&a,&b,&c);
    max=a;
    if (c>max){
        max=c;    
    }
    if (b>max){
        max=b;
    }
    printf("%d",max);
    return 0;


}