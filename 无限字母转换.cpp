#include<stdio.h>
int main(){
	char a;
	scanf("%c",&a);
		while(a!='\n'){
			if((a>='a'&&a<='w')||(a>='A'&&a<='W')){
				printf("%c",a+3);
			}
			else if(a=='x'||a=='y'||a=='z'||a=='X'||a=='Y'||a=='Z')
			{
				printf("%c",a-23);
			}
			else printf("%c",a);
			scanf("%c",&a);
		}
	return 0;
}