#include<stdio.h>
#include<math.h>
int IsFour(long long s){
	for(long long j=s;j>0;){
			
			if((j%10)==4)return 1;
			j=j/10;
		}
		return 0;
}
int IsLaoer(long long s){
	for(long long j=s;j>0;){
			
			if((j%10)==2){
				long long t=j/10;
				if((t%10)==6)return 1;
			}
			j=j/10;
		}
		return 0;
}
int main(){
	long long n,m,cot=0;
	scanf("%lld %lld",&n,&m);
	for(long long i=n;i<=m;i++){
		if((IsFour(i)==0)&&(IsLaoer(i)==0))cot++;
	}
	printf("%lld",cot);
	
return 0;
}