
#include <stdio.h>

int main() {
    int n, q;
    scanf("%d", &n);

    printf("%d\n", n);
    q = n / 100;
    printf("%d nota(s) de R$ 100,00\n", q);
    n = n % 100;

    q = n / 50;
    printf("%d nota(s) de R$ 50,00\n", q);
    n = n % 50;

    q = n / 20;
    printf("%d nota(s) de R$ 20,00\n", q);
    n = n % 20;

    q = n / 10;
    printf("%d nota(s) de R$ 10,00\n", q);
    n = n % 10;

    q = n / 5;
    printf("%d nota(s) de R$ 5,00\n", q);
    n = n % 5;

    q = n / 2;
    printf("%d nota(s) de R$ 2,00\n", q);
    n = n % 2;

    q = n / 1;
    printf("%d nota(s) de R$ 1,00\n", q);

    return 0;
}
