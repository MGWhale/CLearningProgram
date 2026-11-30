#include<stdio.h>
int main(){
	int n;
double i=1,sum=0,fm=1;
scanf("%d",&n);
while(i<=n){
	sum=sum+1/fm;
	fm+=2;
	
	i=i+1;
}
printf("sum = %.6lf",sum);
	return 0;
}