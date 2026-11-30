#include<stdio.h>
int main(){
	double l,u;
	scanf("%lf %lf",&l,&u);
	if((l>u)||(u>100))
	printf("Invalid.");
	else{
	
	printf("fahr celsius\n");
	while(l<=u){
		printf("%.0lf%6.1lf\n",l,5*(l-32)/9);
		l+=2;
		
	}}
	return 0;
}