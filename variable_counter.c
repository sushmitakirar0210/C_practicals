#include <stdio.h>
#include <conio.h>

void main() {
    int readings = {12, 0, 45, 0, 0, 30};
    int i, zero_count = 0;
    clrscr();

    for (i = 0; i < 6; i++) {
        if (readings[i] == 0) {
            zero_count++;
        }
    }

    printf("Number of zero readings = %d\n", zero_count);
    getch();
}
