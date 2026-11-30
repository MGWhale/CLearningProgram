#include<stdio.h>
int main(){
    int i=100,num=0,sum=0,k;
    for(;i<=1000;i++){
        sum=0;
        k=i;
        while(k>0){
            sum=sum+k%10;
            k=k/10;
        }
        if(sum%15==0){
            printf("%4d",i);
            num++;
        }
        if(num==5){
            printf("\n");
            num=0;
        }
    }
    return 0;
}