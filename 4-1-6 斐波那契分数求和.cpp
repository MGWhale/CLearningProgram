#include<stdio.h>
int main(){
	int n;
	double z=2,m=1,sum=0,a;
	scanf("%d",&n);
	while(n>0){
		sum=sum+z/m;
		a=z;
		z=z+m;
		m=a;
		n--;
	}
	printf("%.2lf",sum);
	return 0;
}