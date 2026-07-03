#include<stdio.h>
#include<stdlib.h>
int a[6]={1,2,3,4,5,6};
void reverse(int a[],int n){
    int i,temp;
    for(i=0;i<n/2;i++){
        temp=a[i];
        a[i]=a[n-1-i];
        a[n-i-1]=temp;
    }
}
int main(){
    system("chcp 65001");
int i;
printf("逆序前:");
for(i=0;i<6;i++){
  printf("%d",a[i]);
}
printf("\n");

reverse(a,6);

printf("逆序后");
for(i=0;i<6;i++){
    printf("%d",a[i]);
}
// printf("\n");
return 0;
}
