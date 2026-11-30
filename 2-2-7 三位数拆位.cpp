#include<stdio.h>
int main(){
    int x=152,a,b,c;
    a=x/100;
    b=(x-a*100)/10;
    c=(x-a*100-b*10);
    printf("152 = %d + %d*10 + %d*100",c,b,a);
    return 0;
}