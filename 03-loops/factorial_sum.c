#include<stdio.h>
int main()
{
int i;
int j;
int sum=0;
for(i=1;i<=10;i++){
    int a=1;
    for(j=1;j<=i;j++){
        a*=j;
    }
    sum+=a;
    
}
printf("%d",sum);
return 0;

}