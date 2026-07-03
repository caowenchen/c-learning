#include<stdio.h>
//#include<stdlib>

int binarySearch(int arr[],int n,int target){
    int left=0;
    int right=n-1;
    while(right>=left){
        int mid=left+(right-left)/2;
        if(arr[mid]>target){
            right=mid-1;
        }
        else if(arr[mid]<target){
            left=mid+1;
        }
        else {
            return mid;
        }
    }
    return -1;
}

void bianli(int arr[],int n){
    int i;
    for(i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
}

void minIndexSort(int arr[],int n){
    int i,j,minIndex,temp;
    for(i=0;i<n-1;i++){
        minIndex=i;
        for(j=i+1;j<n;j++){
            if(arr[j]<arr[minIndex]){
                minIndex=j;
            }
        }
        temp=arr[i];
        arr[i]=arr[minIndex];
        arr[minIndex]=temp;
      
    }
}

int main(){
    //system("chcp 65001");
    int a[]={1,23,4,5,56,786,89,675,56345,34,2,324231,23,23,344,54,546,5467,768,8,99,00,0,989,8,8,};
    int n=sizeof(a)/sizeof(a[0]);
    int target=324231;
   
    int result;
    printf("排序前\n");
    bianli(a,n);
    printf("\n");
    printf("排序后\n");
    minIndexSort(a,n);
    bianli(a,n);
    printf("\n");     
    result=binarySearch(a,n,target);
    if(result!=-1){
        printf("找到了下标为%d",result);
    }
    else {
        printf("未找到");
    }





}