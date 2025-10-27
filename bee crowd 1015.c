
#include <stdio.h>
#include <math.h>

int main() {
    double x1, y1, x2, y2, distance;

    // Read input
    scanf("%lf %lf", &x1, &y1);
    scanf("%lf %lf", &x2, &y2);

    // Calculate distance
    distance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));

    // Print result with 4 decimal places
    printf("%.4lf\n", distance);

    return 0;
}
