#include <stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n % 5 == 0)
        printf("Multiple of 5");
    else
        printf("Not a multiple of 5");

    return 0;
}