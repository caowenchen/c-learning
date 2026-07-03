#include<stdio.h>
#include<stdlib.h>

int isPrime(int n){
    if(n<2){
        return 0;
    }
    int i;
    for(i=2;i<n;i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;
}
int main(){
int sum=0;
system("chcp 65001");
int m,n;
printf("请输入两个整数:\n");
scanf("%d %d",&m,&n);
int i;
for(i=m;i<=n;i++){
    if(isPrime(i)){
        sum+=i;
    }
}
printf("%d",sum);
return 0;
}