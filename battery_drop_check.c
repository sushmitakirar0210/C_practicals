#include <stdio.h>

int main() {
    float initial_v, final_v, drop;
    printf("Enter initial and final voltage: ");
    scanf("%f %f", &initial_v, &final_v);

    drop = initial_v - final_v;

    if (drop > 2.0) {
        printf("Recharge Needed\n");
    } else {
        printf("Normal Usage\n");
    }
    return 0;
}
