#include<stdio.h>
#include<math.h>
int main(){
	int n;
double i=1,sum=0,fm=1;
scanf("%d",&n);
while(i<=n){
	sum=sum+pow(-1,i+1)*(i/fm);
	fm+=2;
	
	i=i+1;
}
printf("%.3lf",sum);
	return 0;
}