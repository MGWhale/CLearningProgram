 #include<stdio.h>
#include<math.h>
int main(){
	int n;
	scanf("%d",&n);
	double num[n];
	for(int i=0;i<n;i++){
		scanf("%lf",&num[i]);
	}
	int min,max=min=0;
	//double max=num[0];
	//double min=num[0],max1=0;
	
	for(int i=0;i<n;i++){
		if(num[i]>num[max]){
			max=i;
			//printf(" %d ",max);
			//max1=i;
		}
		
	}
	printf("%.0lf %d",num[max],max);
return 0;
}