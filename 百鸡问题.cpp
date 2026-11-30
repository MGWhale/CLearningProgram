#include<stdio.h>
int main(){
	int m,f,b;
	for(m=0;m<=19;m++){
		for(f=0;f<=33;f++){
			b=100-m-f;
			if(5*m+3*f+b/3.0==100){
				printf("%d %d %d\n",m,f,b);
			}
		}
	}
	return 0;
}