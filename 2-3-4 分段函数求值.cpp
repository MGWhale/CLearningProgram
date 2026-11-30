#include<stdio.h>
#include<math.h>
int main(){
    double a;
    scanf("%lf",&a);
    if(a>=0){
    	printf("f(%.2lf) = %.2lf",a,sqrt(a));
	}
	else printf("f(%.2lf) = %.2lf",a,pow((a+1),2)+2*a+1/a);
	
    return 0;
}