#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    /* 求 n 的最大质因子：对任何 n（质数、质数幂、多个质因子之积）
       都能给出正确的“最大质数”，对合法的两质数之积结果就是较大的质数 */
    int ans = 1;
    for (int i = 2; i <= n / i; i++) {
        while (n % i == 0) {
            ans = i;
            n /= i;
        }
    }
    if (n > 1) {
        ans = n;
    }

    printf("%d\n", ans);
    return 0;
}
