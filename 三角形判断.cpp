#include<stdio.h>
#include<math.h>
int main(){
	double a,b,c,d,e,f,g,h,j,k=0;
	scanf("%lf,%lf%lf,%lf%lf,%lf",&a,&b,&c,&d,&e,&f);
	g=sqrt((a-c)*(a-c)+(b-d)*(b-d));
	h=sqrt((a-e)*(a-e)+(b-f)*(b-f));
	j=sqrt((e-c)*(e-c)+(f-d)*(f-d));
	if(g==h&&h==j){
		printf("等边三角形");
		k=1;
	}
	else if(g==h||h==j||g==j)
	{
	printf("等腰三角形");
	k=1;}
	if(g*g+h*h==j*j||g*g+j*j==h*h||h*h+j*j==g*g){
		printf("直角三角形");
		k=1;
	}
	if(k==0){
		printf("一般三角形");
	}
	
	return 0;
}