#include<stdio.h>
#include<math.h>
int ni(int m){
	int n=0,k=m,t;
	while(k!=0){
	n=n*10+k%10;
	k=k/10;
	}
	return n;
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
int main(){
	int n,m,cot=0;
	scanf("%d %d",&n,&m);
	for(int i=n;i<=m;i++){
		if((zhi(i)==1)&&(zhi(ni(i))==1)){
			cot++;
		}
	}
	printf("%d",cot);
return 0;
}
