#include<stdio.h>
int main(){
	char a;
	int num=0,bla=0,oth=0;
	scanf("%c",&a);
	while(a!='\n'){
	if(a>='0'&&a<='9'){
		num+=1;
	}
	else {
		switch (a){
			case ' ':
				bla+=1;
				break;
			default:
				oth+=1;
		}
	}
	scanf("%c",&a);
	}
	printf("blank = %d, digit = %d, other = %d",bla,num,oth);
	
	return 0;
}