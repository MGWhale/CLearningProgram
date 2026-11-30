#include<stdio.h>
int main(){
	int m,n,r,m1,n1;
	scanf("%d %d",&m,&n);
	m1=m;
	n1=n;
	while(1){
	r=m%n;
	if(r==0){
		printf("%d %d",n,m1*n1/n);
		break;
	}	
	m=n;
	n=r;
	}
	return 0;
}