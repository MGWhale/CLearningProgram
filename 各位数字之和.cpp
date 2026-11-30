#include<stdio.h>
int sum(int a,int b,int c);
int main(){
	int a,b,c;
	scanf("%d %d %d",&a,&b,&c);
	printf("%d",sum(a,b,c));
	return 0;
}
int sum(int a,int b,int c){
	int sum1=a+b+c,sum2=0;
	int k=sum1;
	while(k!=0){
		sum2=sum2+k%10;
		k=k/10;
	}
	return sum2;
}