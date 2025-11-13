/*
Write a C program to copy a text file to another.
Read both the input file name and target file name.
*/
#include <stdio.h>
int main() {
    FILE *src, *dest;
    char ch, srcname[100], destname[100];
    scanf("%s %s", srcname, destname);
    src = fopen(srcname, "r");
    dest = fopen(destname, "w");
    if (!src || !dest) {
        printf("Error opening files.\n");
        return 1;
    }
    while ((ch = fgetc(src)) != EOF)
        fputc(ch, dest);
    fclose(src);
    fclose(dest);
    printf("File copied successfully from %s to %s.\n", srcname, destname);
    return 0;
}