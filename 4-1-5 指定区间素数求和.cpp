#include<stdio.h>
int main(){
	int m,n,sum=0,num=0,flag=0;
	scanf("%d %d",&m,&n);
	
	for(;m<=n;m++){
		if(m<2)continue;
		for(int i=2;i<=(m-1);i++){
			if(m%i==0)
			{flag=1;
			
			}
			
		
		}
		if(flag!=1){
			sum+=m;
			num+=1;
		}
		flag=0;
	
	}
	printf("%d %d",num,sum);
	
	return 0;
}