#include <stdio.h>
#include <conio.h>

void checkSpeed(int rpm) {
    if (rpm > 1500) {
        printf("Over Speed\n");
    } else {
        printf("Safe Speed\n");
    }
}

void main() {
    int rpm;
    clrscr();

    printf("Enter motor RPM: ");
    scanf("%d", &rpm);

    checkSpeed(rpm);
    getch();
}
