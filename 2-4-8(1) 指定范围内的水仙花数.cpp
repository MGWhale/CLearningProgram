#include<stdio.h>
int main(){
	int m,n,g,s,b;
	scanf("%d%d",&m,&n);
	if(m>=100&&m<=n&&n<=999){
	
	while(m<=n){
		b=m/100;
		s=(m-b*100)/10;
		g=(m-b*100-s*10);
		if(b*b*b+s*s*s+g*g*g==m)
		{
			printf("%d\n",m);
		}
		m++;
	}
}
else printf("Invalid Value.");
	return 0;
}