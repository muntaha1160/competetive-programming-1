#include <stdio.h>

int main() {
    char ch;
    double d;

    /// Read a character followed by a double
    scanf(" %c", &ch);  /// Note the space before %c to consume whitespace
    scanf("%lf", &d);   /// %lf for double in scanf

    /// Print the character followed by the double
    printf("%c %.6lf\n", ch, d);

    return 0;
}
