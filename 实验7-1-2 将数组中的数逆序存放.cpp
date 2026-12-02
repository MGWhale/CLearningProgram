#include<stdio.h>
#include<math.h>
int main(){
	int n;
	scanf("%d",&n);
	double num[n];
	for(int i=0;i<n;i++){
		scanf("%lf",&num[i]);
	}
	double a[n];
	for(int i=n-1;i>=0;i--){
		a[n-i-1]=num[i];
	}
	for(int i=0;i<n;i++){
		if(i==0){
			printf("%.0lf",a[i]);
		}
		else{
		
		printf(" %.0lf",a[i]);}
	}
	
return 0;
}
