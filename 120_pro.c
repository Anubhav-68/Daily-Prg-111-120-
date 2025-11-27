// 📁
// Q120 (File Handling)
// 📋
// Write a program to take a string input. Change it to sentence case.

#include <stdio.h>

int main() {
    char str[500];

    printf("Enter a string:\n");
    fgets(str, sizeof(str), stdin);

    int i = 0;

    if (str[i] >= 'a' && str[i] <= 'z') {
        str[i] = str[i] - 32;
    }
    i++;

    while (str[i] != '\0') {
        if (str[i-1] == ' ' && str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
        i++;
    }

    printf("Sentence Case: %s", str);

    return 0;
}
