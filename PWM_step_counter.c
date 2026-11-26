#include <stdio.h>

int main() {
    int n, i;
    printf("Enter number of steps (N): ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            printf("Step %d: HIGH\n", i);
        } else {
            printf("Step %d: LOW\n", i);
        }
    }
    return 0;
}
