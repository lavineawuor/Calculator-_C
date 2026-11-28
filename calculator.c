#include <stdio.h>


int main(void) {
    double first, second, answer;
    char operation;

    printf("Simple C Calculator\n");
    printf("Enter an expression (example: 8 + 3): ");
    if (scanf("%lf %c %lf", &first, &operation, &second) != 3) {
        printf("Invalid input. Please enter two numbers and an operator.\n");
        return 1;
    }

    switch (operation) {
        case '+': answer = first + second; break;
        case '-': answer = first - second; break;
        case '*': answer = first * second; break;
        case '/':
            if (second == 0) {
                printf("Error: division by zero is not allowed.\n");
                return 1;
            }
            answer = first / second;
            break;
        default:
            printf("Unsupported operator. Use +, -, *, or /.\n");
            return 1;
    }
    printf("Result: %.2f\n", answer);
    return 0;
}
