/*
Display pyramid pattern
Print pattern like 1, 121, 12321, ..., based on number of rows.
*/
#include <stdio.h>
int main() {
    int i, j, k, rows;
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++)
            printf(" ");
        for (k = 1; k <= i; k++)
            printf("%d", k);
        for (k = i - 1; k >= 1; k--)
            printf("%d", k);
        printf("\n");
    }
    return 0;
}