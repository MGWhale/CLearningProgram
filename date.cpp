#include<stdio.h>
int main(){
	int y,m,d;
	scanf("%d-%d-%d",&y,&m,&d);
	switch(m){
		case 2:
			if((y%4==0 && y%100!=0)||y%400==0) {
				if(d<=24)
				{
					d=d+5;
				}
				else{
					m=m+1;
					d=5-(29-d);
									}
			}
			else{
				if(d<=23)
				{
					d=d+5;
				}
				else{
					m=m+1;
					d=5-(28-d);}
				
			}
		 	break;
		case 1:
			if(d<=26)
				{
					d=d+5;
				}
			else{
					m=m+1;
					d=5-(31-d);}
			break;
		case 3:
			if(d<=26)
				{
					d=d+5;
				}
			else{
					m=m+1;
					d=5-(31-d);}
			break;
		case 5:
			if(d<=26)
				{
					d=d+5;
				}
			else{
					m=m+1;
					d=5-(31-d);}
			break;
		case 7:
			if(d<=26)
				{
					d=d+5;
				}
			else{
					m=m+1;
					d=5-(31-d);}
					
			break;
		case 8:
			if(d<=26)
				{
					d=d+5;
				}
			else{
					m=m+1;
					d=5-(31-d);}
			break;
		case 10:
			if(d<=26)
				{
					d=d+5;
				}
			else{
					m=m+1;
					d=5-(31-d);}
			break;
		case 12:
			if(d<=26)
				{
					d=d+5;
				}
			else{
					y=y+1;
					m=1;
					d=5-(31-d);}
			break;
		case 4:
			if(d<=25)
				{
					d=d+5;
				}
			else{
					
					m=m+1;
					d=5-(30-d);}
			break;
		case 6:
			if(d<=25)
				{
					d=d+5;
				}
			else{
					
					m=m+1;
					d=5-(30-d);}
			break;
		case 9:
			if(d<=25)
				{
					d=d+5;
				}
			else{
					
					m=m+1;
					d=5-(30-d);}
			break;
		case 11:
			if(d<=25)
				{
					d=d+5;
				}
			else{
					
					m=m+1;
					d=5-(30-d);}
			break;
		
		
					
			
	}
	printf("%d年%d月%d日",y,m,d);
	return 0;
}