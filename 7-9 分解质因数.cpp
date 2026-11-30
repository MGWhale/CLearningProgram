#include<stdio.h>
int main(){
	long long n,i=2;
	int first = 1;
	scanf("%lld",&n);
	printf("%lld=",n);
	for(;i<=n;i++){
	while(n%i==0){
		if (!first) printf("*");
		n=n/i;
		printf("%lld",i);
		 first = 0;
	}
}
	return 0;
}