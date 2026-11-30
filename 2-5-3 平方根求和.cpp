#include<stdio.h>
#include<math.h>
int main(){
	int n;
double i=1,sum=0;
scanf("%d",&n);
while(i<=n){
	sum=sum+sqrt(i);
	i=i+1;
}
printf("sum = %.2lf",sum);
	return 0;
}