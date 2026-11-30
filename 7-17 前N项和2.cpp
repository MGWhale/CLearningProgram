#include<stdio.h>
int main(){
	double z=1,m=1,sum=0,n;
	scanf("%lf",&n);
	for(int i=1;i<=n;i++){
		sum+=z/m;
		z+=1;
		m+=2;
	}
	printf("%.2lf",sum);
	return 0;
}