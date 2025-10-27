#include <stdio.h>
#include <math.h>
int main() {
    double A, B;
    scanf("%lf %lf", &A, &B);

    /// Check for division by zero
    if (B == 0) {
        printf("Division by zero is not allowed\n");
        return 1;
    }

    double result = A / B;
    printf("Floor of %.2lf is %.0lf\n", result, floor(result));
    printf("Ceil of %.2lf is %.0lf\n", result, ceil(result));
    printf("Round of %.2lf is %.0lf\n", result, round(result));

    return 0;
}
