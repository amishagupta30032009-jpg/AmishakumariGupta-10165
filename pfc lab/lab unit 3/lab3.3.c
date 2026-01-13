#include <stdio.h>

int main() {

    printf("Break example:\n");
    for (int i = 1; i <= 5; i++) {
        if (i == 3)
            break;
        printf("%d ", i);
    }

    printf("\nContinue example:\n");
    for (int i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }

    return 0;
}