#include <stdio.h>

int main() {
    char str[] = "Lap trinh C"; 
    int i = 0;

    printf("Cac ky tu trong chuoi:\n");

    while (str[i] != '\0') {
        printf("%c ", str[i]);
        i++;
    }

    return 0;
}

