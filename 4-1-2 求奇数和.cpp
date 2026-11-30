#include<stdio.h>
int main(){
	int a,num=0;
	scanf("%d",&a);
	while(a>0){
	if(a%2!=0){
		num+=a;
	}
	
	scanf("%d",&a);
}
	printf("%d",num);
	
	return 0;
}