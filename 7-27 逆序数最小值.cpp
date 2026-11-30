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
int main(){
	long long a,min,min1;
	scanf("%lld",&a);
	min=ni(a);
	min1=a;
	while(a!=0){
		if(ni(a)<min){
			min=ni(a);
			min1=a;
		}
		scanf("%lld",&a);
	}
	printf("%lld",min1);
	
return 0;
}