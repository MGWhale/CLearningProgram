#include<stdio.h>
int main(){
	double n;
	scanf("%lf",&n);
	int x1=1,x2=1,x3=2,mon=3;
	if(n==1)printf("1");
	/*else if(n==2){
	printf("3");}
	else if(n==3)printf("3");*/
	else{
	
	while(x3<n){
		x1=x2;
		x2=x3;
		
		x3=x1+x2;
		//sum+=x3;
		mon++;
		
		
		
	}
	printf("%d",mon);
	}
	
	return 0;
}