#include <stdio.h>
int main() {
    int t, x, y, i, sum;
    scanf("%d", &t); /// Number of test cases

    while (t--) {
        scanf("%d %d", &x, &y); /// Read x and y

        /// Ensure x is the smaller number
        if (x > y) {
            int temp = x;
            x = y;
            y = temp;
        }

        sum = 0;
        /// Start from the next odd number after x
        for (i = x + 1; i < y; i++) {
            if (i % 2 != 0) { /// Check if number is odd
                sum += i;
            }
        }

        printf("%d\n", sum);
    }

    return 0;
}
