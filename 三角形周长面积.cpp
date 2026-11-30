#include<stdio.h>
#include<math.h>
int main(){
	double l1,l2,l3,a;
	scanf("%lf%lf%lf",&l1,&l2,&l3);
	if(l1+l2>l3&&l1+l3>l2&&l2+l3>l1){
		
		a=0.25*sqrt((l1+l2+l3)*(-l1+l2+l3)*(l1-l2+l3)*(l1+l2-l3));
		printf("周长是%lf\n面积是%lf",l1+l2+l3,a);
	}
	else
	printf("不构成三角形");
	return 0;
}