/*
Compute roots of a quadratic equation
Accept coefficients a, b, c and print appropriate root messages.
*/
#include <stdio.h>
#include <math.h>
int main() {
    float a, b, c, disc, root1, root2, real, img;
    printf("Enter coefficients a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    disc = b * b - 4 * a * c;
    if (disc == 0) {
        printf("Roots are real and equal\n");
        root1 = root2 = -b / (2 * a);
        printf("Root1 = %.6f, Root2 = %.6f\n", root1, root2);
    } else if (disc > 0) {
        printf("Roots are real and distinct\n");
        root1 = (-b + sqrt(disc)) / (2 * a);
        root2 = (-b - sqrt(disc)) / (2 * a);
        printf("Root1 = %.6f, Root2 = %.6f\n", root1, root2);
    } else {
        printf("Roots are complex and distinct\n");
        real = -b / (2 * a);
        img = sqrt(fabs(disc)) / (2 * a);
        printf("Root1 = %.6f + i%.6f\n", real, img);
        printf("Root2 = %.6f - i%.6f\n", real, img);
    }
    return 0;
}