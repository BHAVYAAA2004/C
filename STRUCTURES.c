/*
Implement structures to read, write and compute average marks of the students. List the students scoring above and below the average marks for a class of N students.
*/
#include <stdio.h>
struct Student {
    char name[50];
    int marks;
};
int main() {
    struct Student s[50];
    int n, i, sum = 0;
    float avg;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%s %d", s[i].name, &s[i].marks);
        sum += s[i].marks;
    }
    avg = (float)sum / n;
    for (i = 0; i < n; i++)
        if (s[i].marks >= avg)
            printf("Above: %s %d\n", s[i].name, s[i].marks);
    for (i = 0; i < n; i++)
        if (s[i].marks < avg)
            printf("Below: %s %d\n", s[i].name, s[i].marks);
    return 0;
}