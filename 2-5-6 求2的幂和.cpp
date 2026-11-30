#include<stdio.h>
#include<math.h>
int main(){
	int n;
double i=1,sum=0;
scanf("%d",&n);
while(i<=n){
	sum=sum+pow(2,i);
	i=i+1;
}
printf("result = %.0lf",sum);
	return 0;
}