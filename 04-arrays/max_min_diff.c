#include<stdio.h>
#include<stdlib.h>
int main()
{
system("chcp 65001");
    int a[10],i;
    printf("请输入十个整数");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    int max=a[0],min=a[0],j;
    for(j=1;j<10;j++){
        if(a[j]>max){
            max=a[j];
        }
        if(a[j]<min){
            min=a[j];
        }
    }
    int c;
    c=max-min;
    printf("差的值为%d",c);
return 0;
}