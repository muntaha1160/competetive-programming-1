#include <stdio.h>
int isPrime(int n) {
    if (n <= 1) return 0; /// 1 and negative numbers are not prime
    if (n == 2) return 1; /// 2 is prime
    if (n % 2 == 0) return 0; /// Even numbers greater than 2 are not prime

    /// Check odd numbers up to the square root of n
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return 0;
    }
    return 1;
}
int main() {
    int N;
    printf("Enter a number N: ");
    scanf("%d", &N);

    printf("Prime numbers between 1 and %d are: ", N);
    for (int i = 1; i <= N; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
