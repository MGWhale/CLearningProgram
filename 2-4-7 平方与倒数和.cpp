#include<stdio.h>
int main(){
	int n,m;
double i,sum=0;
scanf("%d %d",&m,&n);
i=m;
while(i<=n){
	sum=sum+i*i+1.0/i;
	i=i+1;
}
printf("sum = %.6lf",sum);
	return 0;
}