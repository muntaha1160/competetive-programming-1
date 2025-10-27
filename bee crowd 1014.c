
#include <stdio.h>

int main() {
    int distance;
    float fuel, consumption;

    // Read input values
    scanf("%d %f", &distance, &fuel);

    // Calculate consumption (km/l)
    consumption = distance / fuel;

    // Print result with 3 decimal places
    printf("%.3f km/l\n", consumption);

    return 0;
}
