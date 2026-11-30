#include<stdio.h>
#include<math.h>
double jc(int b){
	double sum=1;
	
	for(int i=1;i<=b;i++){
		sum*=i;
	}
	return sum;
}
int main(){
	double x,sum=0,a=1;
	scanf("%lf",&x);
	//printf("%.0lf",jc(x));
	for(;(pow(x,a)/jc(a))>0.00001;a+=2){
		sum+=pow(-1,(a-1)/2.0)*pow(x,a)/jc(a);
		//printf("%lf\n",sum);
	}
	printf("%.3lf",sum);
	return 0;
}