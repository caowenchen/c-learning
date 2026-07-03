#include<stdio.h>
#include<stdlib.h>
    int isPrime(int n){
        if(n<=1){
            return 0;
        }
        int i;
        for(i=2;i<n;i++){
            if(n%i==0){
                //printf("%d",n);
                return 0;
            }
        }
        return 1;
    }
int main()
{
system("chcp 65001");
   int i;
   int count=0;
   for(i=2;i<=100;i++){
    if(isPrime(i)){
        printf("%d",i);
        count++;
        if(count%5==0){
            printf("\n");
        }
    }
   }
   return 0;
}
