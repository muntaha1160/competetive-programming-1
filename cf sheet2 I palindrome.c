#include <stdio.h>
#include <string.h>
int main() {
    char N[11]; /// To store the number as a string (max 10 digits + null terminator)
    scanf("%s", N);

    int len = strlen(N);
    int isPalindrome = 1;

    /// Check if the number is palindrome
    for(int i = 0; i < len/2; i++) {
        if(N[i] != N[len-1-i]) {
            isPalindrome = 0;
            break;
        }
    }

    /// Print the number in reverse order
    for(int i = len-1; i >= 0; i--) {
        printf("%c", N[i]);
    }
    printf("\n");

    /// Print "YES" or "NO"
    if(isPalindrome) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
