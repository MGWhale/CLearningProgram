#include<stdio.h>
int main(){
	int min,max,n,m;
	scanf("%d",&n);
	scanf("%d",&max);
	min=max;
	for(int i=n-1;i>0;i--){
		scanf("%d",&m);
	//printf("%d",m);
		if(m>max){
			max=m;
		}
		if(m<min){
			min=m;
		}
}
	printf("min = %d",min);
	
	return 0;
}