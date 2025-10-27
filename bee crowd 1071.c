#include <stdio.h>

int main() {
    int x, y, sum = 0;

    scanf("%d %d", &x, &y);

    /// Ensure x is the smaller number
    if (x > y) {
        int temp = x;
        x = y;
        y = temp;
    }

    /// Sum of odd numbers between x and y
    for (int i = x; i <= y; i++) {
        if (i % 2 != 0) {
            sum += i;
        }
    }

    printf("%d\n", sum);

    return 0;
}
