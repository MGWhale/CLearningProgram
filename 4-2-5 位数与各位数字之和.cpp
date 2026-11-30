#include<stdio.h>
#include<math.h>
int main(){
	long long data,w=0,datab,sum=0;
	scanf("%lld",&data);
	if(data<0){
		data=-data;
	}
	datab=data;
	//判断位数
	do{
		data=data/10;
		w=w+1;
	}while(data!=0);
	printf("%d ",w);
	//顺序输出
	for(int i=1;i<=w;){
		//printf("%lld ",datab/(long long)(pow(10,w-i)));
		sum+=datab/(long long)(pow(10,w-i));
		datab=datab%(long long)(pow(10,w-i));
		i=i+1;
	}
	printf("%lld",sum);
	return 0;
}