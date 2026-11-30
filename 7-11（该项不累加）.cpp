#include<stdio.h>
#include<math.h>
int main(){
	double n=1,sum=0;
	while((1/n)>pow(10,-6)){
		sum=sum+(pow((-1),((n-1)/2))*(1/n));
		n=n+2;
		//printf("%lf\n",sum);
	}
	printf("pi=%lf",4*sum);
	return 0;
}
