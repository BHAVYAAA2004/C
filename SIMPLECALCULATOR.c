/*Simulation of a Simple Calculator
Accept operator and two operands, perform calculation and display result.*/
#include <stdio.h>
int main() {
    char op;
    float a, b, res;
    printf("Enter the operator (+, -, *, /): ");
    scanf(" %c", &op);
    printf("Enter the two operands: ");
    scanf("%f %f", &a, &b);
    switch (op) {
        case '+': res = a + b; break;
        case '-': res = a - b; break;
        case '*': res = a * b; break;
        case '/':
            if (b != 0)
                res = a / b;
            else {
                printf("Division not possible\n");
                return 1;
            }
            break;
        default:
            printf("Invalid operator\n");
            return 1;
    }
    printf("Result = %.6f\n", res);
    return 0;
}