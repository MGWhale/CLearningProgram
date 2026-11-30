#include<stdio.h>
#include<math.h>
int he(int n){
	int sum=0,flag=1;
	if(n<0){
		n=-n;
		flag=-1;
	}
	while(n>0){
		sum+=n%10;
		n/=10;
	}
	return flag*sum;
}
int main(){
	long long a,max,max1;
	scanf("%lld",&a);
	max=he(a);
	max1=a;
	while(a!=0){
		if(he(a)>max){
			max=he(a);
			max1=a;
		}
		scanf("%lld",&a);
	}
	printf("%lld",max1);
	
return 0;
}