
#include <stdio.h>

int main() {
    int N, hours, minutes, seconds;

    /// Read the total seconds
    scanf("%d", &N);

    /// Convert to hours, minutes, and seconds
    hours = N / 3600;         /// 1 hour = 3600 seconds
    N = N % 3600;             /// Remaining seconds after hours
    minutes = N / 60;         /// 1 minute = 60 seconds
    seconds = N % 60;         /// Remaining seconds

    /// Print the result in hh:mm:ss format
    printf("%02d:%02d:%02d\n", hours, minutes, seconds);

    return 0;
}
