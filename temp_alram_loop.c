#include <stdio.h>
#include <conio.h>

void main() {
    int i;
    float temp;
    clrscr();

    for (i = 1; i <= 4; i++) {
        printf("Enter temperature %d: ", i);
        scanf("%f", &temp);

        if (temp > 45.0) {
            printf("Alert\n");
        } else {
            printf("Safe\n");
        }
    }
    getch();
}
