#include<stdio.h>
int main(){
	double m,n,z=1,m1=1,m2=1,c;
	scanf("%lf %lf",&m,&n);
	//printf("%lf %lf\n",m,n);
	for(int i=1;i<=n;i++)
	{
		z=z*i;
		
	}
	//printf("%lf\n",z);
	for(int i=1;i<=m;i++)
	{
		m1=m1*i;
		
	}
	//printf("%d\n",m1);
	for(int i=1;i<=(n-m);i++)
	{
		m2=m2*i;
	}
	c=z/(m1*m2);
	//rintf("%d",m2);
	printf("result = %.0lf",c);
	return 0;
}