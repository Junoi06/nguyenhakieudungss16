#include <stdio.h>

int main() {
    char str[100], ch;
    int count = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    printf("Nhap ky tu can dem: ");
    ch = getchar();

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            count++;
        }
    }

    printf("So lan xuat hien cua ky tu '%c' la: %d\n", ch, count);

    return 0;
}

