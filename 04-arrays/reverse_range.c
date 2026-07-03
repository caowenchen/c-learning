#include<stdio.h>
#include<stdlib.h>
void reverseRange(int a[],int left,int right){
    int temp,i;
    while(left<right){
    temp=a[left];
    a[left]=a[right];
    a[right]=temp;
    left++;
    right--;
    }    
}

int main(){
    system("chcp 65001");
    int a[8]={1,2,3,4,5,6,7,8};
    int i;
    printf("逆序前");
    for(i=0;i<8;i++){
    printf("%d",a[i]);
    }
    printf("\n");
    reverseRange(a,2,5);
    printf("逆序后");
    for(i=0;i<8;i++){
    printf("%d",a[i]);
    }
return 0;
}