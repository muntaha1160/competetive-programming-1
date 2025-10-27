#include <stdio.h>

int main() {
    double r, area;
    const double PI = 3.141592653;

    scanf("%lf", &r);
    area = PI * r * r;

    printf("%.9lf\n", area);

    return 0;
}
