#include<stdio.h>
int main(){
	double a;
	scanf("%lf",&a);
	if(a==10){
		printf("f(10.0) = 0.1");
		
	}
	else{
		printf("f(%.1lf) = %.1lf",a,a);
	}
	return 0;
}