#include<stdio.h>
int zhi(int t){
    
int flag=1;
    if(t<=1){
        flag=0;
    }
    else{
	for(int i=2;i*i<=t;i++){
	if(t%i==0){
	flag=0;
		break;
	}
	}}
return flag;
}
int main(){
	int n,cot=0,m=1;
	scanf("%d",&n);
	while(1){
		if((zhi(m))==1)cot++;
		if(cot==n){
			printf("%d",m);
			break;
		}
		m++;
	}
	return 0;
}