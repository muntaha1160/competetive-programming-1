#include <stdio.h>
int main() {
    int T;
    scanf("%d", &T); /// Read number of test cases
    while (T--) {
        int N;
        scanf("%d", &N); /// Read the number N
        long long factorial = 1; /// Use long long to handle larger factorials

        /// Calculate factorial
        for (int i = 1; i <= N; i++) {
            factorial *= i;
        }

        printf("%lld\n", factorial); /// Print the factorial
    }

    return 0;
}
