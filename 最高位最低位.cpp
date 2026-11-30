#include<stdio.h>
int splice(int n);
int main(){
	int m;
	scanf("%d",&m);
	printf("%d",splice(m));
	return 0;
}
int splice(int n){
	int l=n,cot=0;
	for(;(l/10)!=0;)
	{
	cot++;
	l=l/10;	
	}
	printf("%d,",l);
	printf("%d\n",n%10);
	return (cot-1);
	
}