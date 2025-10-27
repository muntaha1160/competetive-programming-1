
#include <stdio.h>

int main() {
    float numbers[6], sum = 0;
    int positive_count = 0;

    /// Read 6 numbers
    for(int i = 0; i < 6; i++) {
        scanf("%f", &numbers[i]);
        if(numbers[i] > 0) {
            sum += numbers[i];
            positive_count++;
        }
    }

    /// Print number of positive values
    printf("%d valores positivos\n", positive_count);

    /// Print average of positive values with one decimal place
    if(positive_count > 0) {
        printf("%.1f\n", sum / positive_count);
    }

    return 0;
}
