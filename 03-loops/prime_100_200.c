#include<stdio.h>
int main()
{
int i,j;
    for(i=100;i<=200;i++){
        int a=1;
        for(j=2;j<i;j++){
            if(i%j==0){
                a=0;
                break;
            }
        }
        if(a==1){
            printf("%d ",i);
        }
    }

return 0;

}