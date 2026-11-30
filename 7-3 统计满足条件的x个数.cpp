#include<stdio.h>

int main()
{
long long n,x,y,num=0;
scanf("%lld",&n);
x=1;
//y=n-1;
for(;x<=n-1;x++){
if((x*(n-x))%3==0){
num++;}
//x++;
//y--;

}
printf("%lld",num);
    return 0;
}