#include <stdio.h>
int main() {
    int x;
    scanf("%d", &x);

    /// Extract the first digit
    while (x >= 10) {
        x /= 10;
    }

    /// Check if first digit is even
    if (x % 2 == 0) {
        printf("EVEN\n");
    } else {
        printf("ODD\n");
    }

    return 0;
}
