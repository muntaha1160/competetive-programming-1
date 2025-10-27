
#include <stdio.h>

int main() {
    double A, B, C;
    scanf("%lf %lf %lf", &A, &B, &C);

    /// Check if it can form a triangle (sum of any two sides > third side)
    if (A + B > C && B + C > A && A + C > B) {
        double perimeter = A + B + C;
        printf("Perimetro = %.1f\n", perimeter);
    } else {
        double area = ((A + B) * C) / 2.0;
        printf("Area = %.1f\n", area);
    }

    return 0;
}
