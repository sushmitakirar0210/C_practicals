#include <stdio.h>
#include <conio.h>

void main() {
    int a, b;
    char op;
    clrscr();

    printf("Enter operator (+, -, *): ");
    scanf(" %c", &op);
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    switch (op) {
        case '+':
            printf("Result = %d\n", a + b);
            break;
        case '-':
            printf("Result = %d\n", a - b);
            break;
        case '*':
            printf("Result = %d\n", a * b);
            break;
        default:
            printf("Invalid Operator\n");
    }
,    getch();
}
