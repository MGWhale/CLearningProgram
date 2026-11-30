#include<stdio.h>
int fansushu(int m);
int zhi(int t);
int main(){
	int n,k,cot=0;
	scanf("%d %d",&n,&k);
	for(int i=n;cot!=k;i++){
		//printf("(%d)",i);
		if((zhi(i)==1)&&(zhi(fansushu(i))==1)&&(fansushu(i)!=i))
		{
			printf("%d\n",i);
			cot++;
		}
	}
	
	//printf("%d",fansushu(h));
	return 0;
}
int fansushu(int m){
	int n=0,k=m;
	for(int t;k!=0;){
	t=k%10;
	n=n*10+t;
	k=k/10;
	}
	return n;
	
}
int zhi(int t){
    
int flag=1;
    if(t<=1){
        flag=0;
    }
    else{
	for(int i=2;i*i<=t;i++){
	if(t%i==0){
	flag=0;
		break;
	}
	}}
return flag;
}