#include <stdio.h>
int main() {
    int n, m;
    while (scanf("%d %d", &n, &m) == 2) {
        if (n <= 0 || m <= 0) break;
        int sum = 0;
        for (int i = n; i <= m; i++) {
            sum += i;
        }
        printf("%d %d sum = %d\n", n, m, sum);
    }
    return 0;
}
