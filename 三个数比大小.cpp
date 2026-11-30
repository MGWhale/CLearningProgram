#include<stdio.h>
int main(){
	double a,b,c,t;
	scanf("%lf%lf%lf",&a,&b,&c);
	/*if(a>c)
		t=a;
		a=c;
	else else找不到配对的if*/
	if(a>b){
		t=a;
		a=b;
		b=t;}

	
	if(a>c){
		t=a;
		a=c;
		c=t;
	}
	if(b>c){
		t=b;
		b=c;
		c=t;
	}
	printf("%5.2lf %5.2lf %5.2lf",a,b,c);
	return 0;
}