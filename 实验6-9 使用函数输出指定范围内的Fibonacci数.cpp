#include <stdio.h>

int fib( int n );
void PrintFN( int m, int n );
    
int main()
{
    int m, n, t;

    scanf("%d %d %d", &m, &n, &t);
    printf("fib(%d) = %d\n", t, fib(t));
    PrintFN(m, n);

    return 0;
}

/* 你的代码将被嵌在这里 */
int fib( int n ){
    if(n==1||n==2)return 1;
    int a=1,b=1,c;
    for(int i=3;i<=n;i++){
    	c=a+b;
    	a=b;
    	b=c;
	}
	return b;
}
void PrintFN( int m, int n ){
    int flag=0;
    long long a=1,b=1;
    if (a >= m && a <= n) {
        printf("%lld", a);
        flag = 1;
    }
    while (b <= n) {
        if (b >= m) {
            if (flag) printf(" ");
            printf("%lld", b);
            flag = 1;
        }
        long long next = a + b;
        a = b;
        b = next;
    }
             
    if(flag==0)printf("No Fibonacci number");
}