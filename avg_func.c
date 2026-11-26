#include <stdio.h>

float getAvg(float s1, float s2) {
    return (s1 + s2) / 2.0;
}

int main() {
    float a, b, avg;
    printf("Enter two sensor readings: ");
    scanf("%f %f", &a, &b);

    avg = getAvg(a, b);
    printf("Average = %.2f\n", avg);
    return 0;
}
