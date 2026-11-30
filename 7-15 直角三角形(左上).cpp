#include<stdio.h>
int main(){
	int n;
	char a;
	scanf("%d %c",&n,&a);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n-i;j++){
			printf(" ");
		}
		for(int j=1;j<=i;j++){
			printf("%c",a);
		}
		printf("\n");
	}
	return 0;
}