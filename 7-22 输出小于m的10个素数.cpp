#include<stdio.h>
#include<math.h>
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
	int m,cot=0;
	scanf("%d",&m);
	for(int i=m-1;(cot!=10)&&(i>1);i--){
		if(zhi(i)){
			printf("%6d",i);
			cot++;
		}
	}
return 0;
}