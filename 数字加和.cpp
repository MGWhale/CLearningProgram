#include<stdio.h>
int main(){
	char a;
	int b=0;
	scanf("%c",&a);
		while(a!='\n'){
			if(a>='0'&&a<='9'){
				b=(int)(a-'0')+b*10;
			}
			scanf("%c",&a);
			}
		printf("sum=%d",b);
	return 0;
}