#include<stdio.h>
int main(){
	double z=2,m=3,sum=1,n;
	scanf("%lf",&n);
	for(int i=1;i<=n-1;i++){
		sum+=z/m;
		z+=2;
		m+=2;
	}
	printf("%.2lf",sum);
	return 0;
}