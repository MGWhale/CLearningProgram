#include<stdio.h>
int main(){
	char c;
    double a,b,d;
    scanf("%lf%c%lf",&a,&c,&b);
 
    switch(c){
    	case '+':
    		printf("%lf",a+b);
    		break;
    	case '-':
    		printf("%lf",a-b);
    		break;
    	case '*':
    		printf("%lf",a*b);
    		break;
    	case '/':
    		switch((int)b){
    			case 0:
    				printf("error");
    				break;
    			default:
    				printf("%lf",a/b);
    				break;
			}
			
			break;	
	}
    return 0;
}