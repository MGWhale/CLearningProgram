#include<stdio.h>
int main(){
	double a,max,min,sum=0;
	int cot=0;
		max=min=a=-1;
		
		
		do{
			scanf("%lf",&a);
			if(a<0){
				break;
			}
			cot+=1;
			sum+=a;
			
			if(a>max)
			{
				max=a;
			}
			if(a<min){
				min=a;
			}
		}while(a>=0);
		//if(a<0&&cot==1){
			//printf("0");
		//}
		//else{
		sum=sum-max-min;
		printf("%lf",sum/(cot-2));
		//}
	
	return 0;
}