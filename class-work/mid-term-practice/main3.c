#include <stdio.h>

int main() {
    int n, p = 2, i;
    printf("Enter the n\n");
    scanf("%d", &n);

    while (n) {
        for (i = 2; i < p; i++) {
            if (p % i == 0)
                break;
        }

        // Check AFTER the for loop finishes
        if (i == p) {
            printf("%d \t", p);
            n--;
        }
        p++;
    }

    return 0;
}
