#include <stdio.h>

int factorsum( int number );
void PrintPN( int m, int n );
    
int main()
{
    int m, n;

    scanf("%d %d", &m, &n);
    if ( factorsum(m) == m ) printf("%d is a perfect number\n", m);
    if ( factorsum(n) == n ) printf("%d is a perfect number\n", n);
    PrintPN(m, n);

    return 0;
}

/* 你的代码将被嵌在这里 */
int factorsum( int number ){
    int sum=0;
    for(int i=1;i<=number/2.0;i++){
        if(number%i==0){
            sum+=i;
        }
    }
    return sum;
}
void PrintPN( int m, int n ){
    int flag=0;
    for(;m<=n;m++){
        if(m==factorsum(m)){
            
            printf("%d =",m);
            
            for(int i=1;i<=m/2.0;i++){
        if(m%i==0){
        	flag=1;
        	//printf("%d\n",flag);
            if(i==1)printf(" 1");
            else printf(" + %d",i);
        }
        }
    
        printf("\n");}
    
    }
    if(flag==0)printf("No perfect number");
}
