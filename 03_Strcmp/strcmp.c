#include <string.h>
#include <stdio.h>

int main() {
    char str1[100] = "Hello, World!";
    char str2[100] = "Hello, World!";
    int result = strcmp(str1, str2);

    if (result == 0) {
        printf("Both strings are equal.\n");
    } else {
        printf("Strings are not equal.\n");
    }

    return 0;
}