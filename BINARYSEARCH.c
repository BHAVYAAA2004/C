/*
Binary Search
Search for a key in a sorted array using binary search.
*/
#include <stdio.h>
int main() {
    int n, a[50], key, low, high, mid, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter sorted elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter key to search: ");
    scanf("%d", &key);
    low = 0;
    high = n - 1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (a[mid] == key) {
            printf("Element found at position %d\n", mid + 1);
            return 0;
        } else if (key < a[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }
    printf("Key not found\n");
    return 0;
}