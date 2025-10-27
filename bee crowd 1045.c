
#include <stdio.h>

int main() {
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    /// Arrange in decreasing order
    if (a < b) { double temp = a; a = b; b = temp; }
    if (b < c) { double temp = b; b = c; c = temp; }
    if (a < b) { double temp = a; a = b; b = temp; }

    /// Check if triangle is possible
    if (a >= b + c) {
        printf("NAO FORMA TRIANGULO\n");
        return 0;
    }

    /// Check triangle types
    if (a * a == b * b + c * c) {
        printf("TRIANGULO RETANGULO\n");
    }
    if (a * a > b * b + c * c) {
        printf("TRIANGULO OBTUSANGULO\n");
    }
    if (a * a < b * b + c * c) {
        printf("TRIANGULO ACUTANGULO\n");
    }

    /// Check if equilateral or isosceles
    if (a == b && b == c) {
        printf("TRIANGULO EQUILATERO\n");
    }
    else if (a == b || b == c || a == c) {
        printf("TRIANGULO ISOSCELES\n");
    }

    return 0;
}
