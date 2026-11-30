#include<stdio.h>
int main(){
	int sum=0,n,flag=1;
	scanf("%d",&n);
	if(n<0){
		n=-n;
		flag=-1;
	}
	while(n>0){
		sum+=n%10;
		n/=10;
	}
	printf("%d",flag*sum);
	return 0;
}