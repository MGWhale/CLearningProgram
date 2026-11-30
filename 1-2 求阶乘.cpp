#include<stdio.h>
int main(){
	long long n,sum=1;
	scanf("%lld",&n);
	for(long long i=n;i>0;){
		sum=sum*i;
		i--;
	}
	printf("%lld",sum);
	return 0;
}