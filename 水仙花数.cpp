#include<stdio.h>
int main(){
    int a,b,c,d;
    scanf("%d",&a);
    b=a/100;
       c=(a-b*100)/10;
    d=(a-b*100-c*10);
    //printf("\n%d\n%d\n%d\n%d",a,b,c,d);
    if(a>=100&&a<=999){
        if(b*b*b+c*c*c+d*d*d==a){
        	
            printf("Yes");
        }
        else{
            printf("No");
        }
    }
    else{
        printf("Invalid Value");
    }
    return 0;
}