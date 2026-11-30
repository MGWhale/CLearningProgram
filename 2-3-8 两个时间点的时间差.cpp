#include<stdio.h>
int main(){
	int a,b,c,d,e,f;
	scanf("%2d%2d %2d%2d",&a,&b,&c,&d);
	//printf("%d %d %d %d",a,b,c,d);
	e=a*60+b;
	f=c*60+d;
	//printf("%d %d",e,f);
	printf("%02d:%02d",(f-e)/60,(f-e)-((f-e)/60)*60);
}