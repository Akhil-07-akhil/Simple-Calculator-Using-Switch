#include <stdio.h>

int main(void)
{
    double first, second;
    char operator;

    printf("Enter an expression (example: 8 + 2): ");
    if (scanf("%lf %c %lf", &first, &operator, &second) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    switch (operator) {
        case '+': printf("Result: %.2f\n", first + second); break;
        case '-': printf("Result: %.2f\n", first - second); break;
        case '*': printf("Result: %.2f\n", first * second); break;
        case '/':
            if (second == 0) printf("Division by zero is not allowed.\n");
            else printf("Result: %.2f\n", first / second);
            break;
        default: printf("Invalid operator.\n");
    }

    return 0;
}