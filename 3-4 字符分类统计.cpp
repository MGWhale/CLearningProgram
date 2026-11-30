#include<stdio.h>
int main(){
	int let=0,bla=0,num=0,oth=0,n;
	char a;
	scanf("%d",&n);
	getchar();
	while(n>0){
		scanf("%c",&a);
		if((a>='a'&&a<='z')||(a>='A'&&a<='Z'))
		let++;
		else if(a==' '||a=='\n')
		bla++;
		else if(a>='0'&&a<='9')
		num++;
		else oth++;
		n-=1;
	}
	printf("letter = %d, blank = %d, digit = %d, other = %d",let,bla,num,oth);
	return 0;
}