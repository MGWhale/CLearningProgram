#include<stdio.h>
int max(int a,int b){
	int max;
	if(a>b){
		max=a;
	}
	else{
		max=b;
	}
	return max;
}
int main(){
	int a,b,c,m1,m2;
	scanf("%d %d %d",&a,&b,&c);
	m1=max(a,b);
	m2=max(b,c);
	printf("%d",max(m1,m2));
	
	
	return 0;
}