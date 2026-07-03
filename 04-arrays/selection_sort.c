// #include<stdio.h>
// #include<stdlib.h>

// void selectionSort(int arr[], int n){
//     int i,j,maxIndex,temp;
//     for(i=n-1;i>0;i--){
//         maxIndex=i;
//         for(j=i-1;j>=0;j--){
//             if(arr[j]>arr[maxIndex]){
//                 maxIndex=j;     
//             }
//         }
//         temp=arr[i];
//         arr[i]=arr[maxIndex];
//         arr[maxIndex]=temp;
//     }
// }

// int main(){
//     system("chcp 65001");
//     int i;
//     int a[]={9,7,6,0,8,9,6,5,4,3,2,1};
//     int n=sizeof(a)/sizeof(a[0]);
//     printf("选择排序前\n");
//     for(i=0;i<n;i++){
//         printf("%d ",a[i]);
//     }
//     printf("\n");
//     selectionSort(a,n);
//     printf("选择排序后\n");
//     for(i=0;i<n;i++){
//         printf("%d ",a[i]);
// }
// return 0;
// }






























#include<stdio.h>
//#include<stdlib.h>

void selectionSort(int arr[],int n){
    int i,j,temp,minIndex;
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
    int a[]={1,5,6,4,3,5,6,7,89,45,3,2,4,5,6,7,8,567,78667,7,8,99,};
    int n=sizeof(a)/sizeof(a[0]);
   // system("chcp 65001");
    printf("选择排序前\n");
    int i;
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    selectionSort(a,n);
    printf("选择排序后\n");
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    } 
return 0;
}