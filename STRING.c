/*
Write functions to implement string operations such as compare, concatenate, and find string length. Use parameter passing techniques.
*/
#include <stdio.h>
#include <string.h>
int main() {
    char str1[100], str2[100];
    scanf("%s %s", str1, str2);
    printf("%lu\n%lu\n", strlen(str1), strlen(str2));
    printf("%s\n", strcmp(str1, str2) == 0 ? "Equal" : "Not Equal");
    strcat(str1, str2);
    printf("%s\n", str1);
    return 0;
}