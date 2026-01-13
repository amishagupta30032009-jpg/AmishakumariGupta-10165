#include <stdio.h>

int usingReturn(int x) {
    return x * 2;
}

void usingPrintf(int x) {
    printf("Double = %d", x * 2);
}

int main() {
    int n = 5;

    printf("Using return: %d\n", usingReturn(n));
    
    printf("Using printf: ");
    usingPrintf(n);

    return 0;
}