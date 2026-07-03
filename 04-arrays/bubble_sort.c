#include<stdio.h>
//#include<stdlib.h>

void bubbleSort(int arr[], int n){
    int i,j,temp;
    for(i=0;i<n-1;i++){
        for(j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
}

int main(){
//system("chcp 65001");
   int a[]= {10,89,90,40,36,45,78,12,34,56};
   int n=sizeof(a)/sizeof(a[0]);
   int i;
    printf("排序前");
  for(i=0;i<n;i++){
    printf("%d ",a[i]);
  }
   printf("\n");
    bubbleSort(a,n);
   int j;
     printf("排序后");
  for(j=0;j<n;j++){
    printf("%d ",a[j]);
  }  
   printf("\n");
    return 0;
}
