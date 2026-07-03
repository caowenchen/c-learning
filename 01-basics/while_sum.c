// #include<stdio.h>

// int main()
// {
// int n,i,sum=0;
//      printf("请输入一个整数");
//      scanf("%d",&n);
// for(i=0;i<=n;i++){
//     sum=sum+i;}
// printf("%d",sum);

// return 0;
// }



#include<stdio.h>
int main()
{
int i=0,sum=0,n;
printf("请输入一个正整数");
scanf("%d",&n);
        while(i<=n){
            sum=sum+i;
            i++;
        }
printf("%d",sum);
return 0;
}
