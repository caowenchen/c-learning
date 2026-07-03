#include<stdio.h>
#include<stdlib.h>

int sum(int arr[], int n){
    int total=0,i;
    for(i=0;i<n;i++){
        total+=arr[i];
    }
    return total;
}

double average(int arr[], int n){
    if(n==0){
        return 0.0;
    }
    return (double)sum(arr,n)/n;
}

int main(){
    system("chcp 65001");
    int a[] = {10,20,30,40,50};
    int n=sizeof(a)/sizeof(a[0]);
    printf("和为%d\n",sum(a,n));
    printf("平均值为%.2f\n",average(a,n));
    return 0;

}
