#include<stdio.h>
int zhi(int t);
int main(){
	int m,k,cot=0;
	scanf("%d %d",&m,&k);
	while(cot!=k)
	{
		m++;
		if(zhi(m)){
			printf("%d ",m);
			cot++;
		}
	}
	
	return 0;
}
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