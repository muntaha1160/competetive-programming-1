#include <stdio.h>
int main() {
    int t, n;
    scanf("%d", &t); /// Number of test cases
    while (t--) {
        scanf("%d", &n); /// Input number
        if (n == 0) {
            printf("0\n");
            continue;
        }
        while (n > 0) {
            printf("%d ", n % 10); /// Print last digit
            n /= 10; /// Remove last digit
        }
        printf("\n");
    }
    return 0;
}
