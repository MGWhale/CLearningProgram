#include<stdio.h>
int main(){
    double a;
    scanf("%lf",&a);
    if(a<0){
    	printf("Invalid Value!");
	}
	else if(a<=50)
	{
		printf("cost = %.2lf",0.53*a);
	}
	else printf("cost = %.2lf",0.53*50+(a-50)*0.58);
	
    return 0;
}