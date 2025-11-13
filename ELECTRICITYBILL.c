/*
Electricity Bill Calculation
Calculate charges based on units consumed and apply surcharge if applicable.
*/
#include <stdio.h>
int main() {
    char name[50];
    int units;
    float charges = 100, surcharge = 0;
    printf("Enter customer name: ");
    scanf("%s", name);
    printf("Enter units consumed: ");
    scanf("%d", &units);
    if (units <= 200)
        charges += units * 0.80;
    else if (units <= 300)
        charges += 200 * 0.80 + (units - 200) * 0.90;
    else
        charges += 200 * 0.80 + 100 * 0.90 + (units - 300) * 1.00;
    if (charges > 400)
        charges += charges * 0.15;
    printf("User %s needs to pay Rs. %.2f for electricity bill\n", name, charges);
    return 0;
}