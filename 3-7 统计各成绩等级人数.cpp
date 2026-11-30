#include<stdio.h>
int main(){
	int n,s,A=0,B=0,C=0,D=0,E=0;
	scanf("%d",&n);
	while(n>0){
		scanf("%d",&s);
		//printf("%d ",s);
		if(s>=90){
			A++;
		}
		else if(s>=80){
			B++;
		}
		else if(s>=70){
			C++;
		}
		else if(s>=60){
			D++;
		}
		else{
			E++;
		}
		n-=1;
	}
	printf("%d %d %d %d %d",A,B,C,D,E);
	return 0;
}