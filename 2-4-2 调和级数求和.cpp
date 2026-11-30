#include<stdio.h>
int main(){
	int n;
double i=1,sum=0;
scanf("%d",&n);
while(i<=n){
	sum=sum+1/i;
	i=i+1;
}
printf("sum = %.6lf",sum);
	return 0;
}