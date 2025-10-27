
#include <stdio.h>

int main() {
    double A, B, C;
    scanf("%lf %lf %lf", &A, &B, &C);

    // a) Area of the triangle
    double triangle = 0.5 * A * C;
    printf("TRIANGULO: %.3f\n", triangle);

    // b) Area of the circle
    double circle = 3.14159 * A * A;
    printf("CIRCULO: %.3f\n", circle);

    // c) Area of the trapezium
    double trapezium = 0.5 * (A + B) * C;
    printf("TRAPEZIO: %.3f\n", trapezium);

    // d) Area of the square
    double square = B * B;
    printf("QUADRADO: %.3f\n", square);

    // e) Area of the rectangle
    double rectangle = A * B;
    printf("RETANGULO: %.3f\n", rectangle);

    return 0;
}
