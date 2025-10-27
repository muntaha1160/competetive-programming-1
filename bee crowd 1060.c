
#include <stdio.h>

int main() {
    int num, count = 0;

    /// Read 6 numbers
    for(int i = 0; i < 6; i++) {
        scanf("%d", &num);
        if(num > 0) {
            count++;
        }
    }

    /// Print result
    printf("%d valores positivos\n", count);

    return 0;
}
