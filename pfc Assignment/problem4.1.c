#include <stdio.h>

int reverse(int n) {
    int rev = 0, r;

    while (n > 0) {
        r = n % 10;
        rev = rev * 10 + r;
        n = n / 10;
    }

    return rev;
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Reversed number = %d", reverse(num));

    return 0;
}