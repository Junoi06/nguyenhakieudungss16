#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int capitalizeNext = 1;
    
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (isspace(str[i])) {
            capitalizeNext = 1;
        } else if (capitalizeNext && isalpha(str[i])) {
            str[i] = toupper(str[i]);
            capitalizeNext = 0;
        }
    }

    printf("Ket qua: %s", str);

    return 0;
}

