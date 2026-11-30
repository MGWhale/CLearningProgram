#include<stdio.h>
#include<math.h>
int main(){
	int flag=0;
	double n,m=1,sum=0;
	scanf("%lf",&n);
	do{sum=sum+(pow((-1),flag))*(1/m);
		flag+=1;
		m+=3;
		
	}
	while((fabs(1/(m-3)))>n);
	printf("sum = %.6lf",sum);
	return 0;
}