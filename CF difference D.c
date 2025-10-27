
#include <stdio.h>

int main() {
    int A, B, C, D;
    int X;

    /// Read the four integers from input
    scanf("%d %d %d %d", &A, &B, &C, &D);

    /// Calculate X = (A * B) - (C * D)
    X = (A * B) - (C * D);

    /// Print the result in the required format
    printf("Difference = %d\n", X);

    return 0;
}
