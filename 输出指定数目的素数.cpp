#include<stdio.h>
int main(){
	int m,n,sum=0,flag=0,t=0;
	scanf("%d %d",&m,&n);
	
	for(int i=m+1;flag<n;i++){
		t=0;
		for(int j=2;j<=(i-1);j++){
			
			if(i%j==0)
			{
			t=1;
			}
			}
			if(t!=1){
				printf("%4d",i);
				flag++;
			}
		
		
		}
		
		
	
	
	
	return 0;
}