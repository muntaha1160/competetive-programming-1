#include <stdio.h>
int isPrime(int n) {
    if (n <= 1) return 0; /// 1 and negative numbers are not prime
    if (n == 2) return 1; /// 2 is prime
    if (n % 2 == 0) return 0; /// even numbers greater than 2 are not prime

    /// Check odd numbers up to the square root of n
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) return 0; /// if n is divisible by i, it's not prime
    }
    return 1; /// n is prime
}
int main() {
    int x;
    scanf("%d", &x); /// Read the input number
    if (isPrime(x)) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    return 0;
}
