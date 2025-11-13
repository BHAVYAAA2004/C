/*
Compute sin(x)/cos(x) using Taylor series
Compare result with built-in function and print inference.
*/
#include <stdio.h>
#include <math.h>
#define TERMS 10
double factorial(int n) {
    double fact = 1;
    for (int i = 1; i <= n; i++)
        fact *= i;
    return fact;
}
double taylor_sin(double x) {
    double sum = 0;
    for (int i = 0; i < TERMS; i++)
        sum += pow(-1, i) * pow(x, 2 * i + 1) / factorial(2 * i + 1);
    return sum;
}
double taylor_cos(double x) {
    double sum = 0;
    for (int i = 0; i < TERMS; i++)
        sum += pow(-1, i) * pow(x, 2 * i) / factorial(2 * i);
    return sum;
}
int main() {
    double x;
    printf("Enter value of x (in radians): ");
    scanf("%lf", &x);
    double sin_taylor = taylor_sin(x);
    double cos_taylor = taylor_cos(x);
    double sin_lib = sin(x);
    double cos_lib = cos(x);
    printf("Taylor sin(x) = %.6f, Library sin(x) = %.6f\n", sin_taylor, sin_lib);
    printf("Taylor cos(x) = %.6f, Library cos(x) = %.6f\n", cos_taylor, cos_lib);
    printf("Ratio sin(x)/cos(x): Taylor = %.6f, Library = %.6f\n", sin_taylor / cos_taylor, sin_lib / cos_lib);
    return 0;
}