#include<stdio.h>
int main(){
	int n,i,count=0;
	double sum=0,score;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		scanf("%lf",&score);
		sum+=score;
		if (score<60){
			count+=1;
		}
	}
	if(n==0){
		printf("ave=0,count=0");
	}
	else{
		printf("ave=%lf,count=%d",sum/n,count);
	}
	return 0;
}