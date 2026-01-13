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

    if (num == reverse(num))
        printf("Palindrome number");
    else
        printf("Not a palindrome");

    return 0;
}