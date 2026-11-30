#include<stdio.h>
int main(){
    int a;
    double sum=0,cot=0,cot1=0;
    scanf("%d",&a);
    for(;a>0;){
        sum+=a;
        cot1++;
        if(a>=80&&a<90){
            cot++;
        }
        scanf("%d",&a);
    }
    //printf("%lf",sum);
    printf("ave=%.2lf,n=%.0lf",sum/cot1,cot);
  
    return 0;
}