#include<stdio.h>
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
	int cot=0;
	for(int i=1;i<=100;i++)
	{
		if(he(i)==5)cot++;
		
	}
	printf("%d",cot);
	return 0;
}