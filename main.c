
#include <stdio.h>

#define MAX_N 100000

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int is_prime[MAX_N + 1];
    int i, j;
    int count = 0;

    // 1. 初始化数组
    for (i = 0; i <= n; i++) {
        is_prime[i] = 1;
    }

    // 2. 0和1不是素数
    is_prime[0] = 0;
    if (n >= 1) {
        is_prime[1] = 0;
    }

    // 3. 埃拉托斯特尼筛法
    for (i = 2; i * i <= n; i++) {
        if (is_prime[i] == 1) {
            for (j = i * i; j <= n; j += i) {
                is_prime[j] = 0;
            }
        }
    }

    // 4. 统计素数数量
    for (i = 2; i <= n; i++) {
        if (is_prime[i] == 1) {
            count++;
        }
    }

    // 5. 输出结果
    printf("%d\n", count);

    return 0;
}
