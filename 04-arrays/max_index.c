#include<stdio.h>
#include<stdlib.h>

int findMaxIndex(int arr[],int n){
    int MaxIndex=0,i;
    for(i=1;i<n;i++){
        if(arr[i]>arr[MaxIndex]){
            MaxIndex=i;
        }
    }
    return MaxIndex;
}

int main(){
    system("chcp 65001");
    int a[] = {1,2,5,4,3,5};
    int n=sizeof(a)/sizeof(a[0]);
    printf("最大的索引是%d\n",findMaxIndex(a,n));
    return 0;

}