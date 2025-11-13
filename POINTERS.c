/*
Develop a program using pointers to compute the sum, mean and standard deviation of all elements stored in an array of N real numbers.
*/
#include <stdio.h>
#include <math.h>
int main() {
    float a[50], sum = 0, mean, sd = 0;
    int n, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%f", &a[i]);
    for (i = 0; i < n; i++) sum += *(a + i);
    mean = sum / n;
    for (i = 0; i < n; i++) sd += pow(*(a + i) - mean, 2);
    sd = sqrt(sd / n);
    printf("Sum=%.2f Mean=%.2f SD=%.2f\n", sum, mean, sd);
    return 0;
}