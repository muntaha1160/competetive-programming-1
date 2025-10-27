#include <stdio.h>

int main() {
    int a, b, c, d, e;
    int even = 0, odd = 0, positive = 0, negative = 0;

    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    if (a % 2 == 0) even++; else odd++;
    if (a > 0) positive++; else if (a < 0) negative++;

    if (b % 2 == 0) even++; else odd++;
    if (b > 0) positive++; else if (b < 0) negative++;

    if (c % 2 == 0) even++; else odd++;
    if (c > 0) positive++; else if (c < 0) negative++;

    if (d % 2 == 0) even++; else odd++;
    if (d > 0) positive++; else if (d < 0) negative++;

    if (e % 2 == 0) even++; else odd++;
    if (e > 0) positive++; else if (e < 0) negative++;

    printf("%d valor(es) par(es)\n", even);
    printf("%d valor(es) impar(es)\n", odd);
    printf("%d valor(es) positivo(s)\n", positive);
    printf("%d valor(es) negativo(s)\n", negative);

    return 0;
}
