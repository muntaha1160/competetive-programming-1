#include <stdio.h>

int main() {
    int a, b, c, temp;

    /// Read three integers
    scanf("%d %d %d", &a, &b, &c);

    /// Sort using simple comparisons
    if (a > b) { temp = a; a = b; b = temp; }
    if (b > c) { temp = b; b = c; c = temp; }
    if (a > b) { temp = a; a = b; b = temp; }

    /// Print sorted order
    printf("%d\n%d\n%d\n\n", a, b, c);

    /// Print original order
    printf("%d %d %d\n", a, b, c);

    return 0;
}
