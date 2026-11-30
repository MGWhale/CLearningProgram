#include<stdio.h>
int main(){
	int n,sum=0,ite=1;
	scanf("%d",&n);
	for(int i=1;i<=n;i=i+2){
		ite=1;
		for(int j=1;j<=i;j++){
			ite*=j;
		}
		sum+=ite;
		
	}
	printf("n=%d,s=%d",n,sum);
	
	return 0;
}