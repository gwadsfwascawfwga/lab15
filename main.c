#include <stdio.h>

int main() {
    char str[256];
    int len = 0;
    int count = 0;

    printf("Введите предложение: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ' || str[i] == '\n') {
            if (len > 0 && len <= 3) {
                count++;
            }
            len = 0;
        } else {
            len++;
        }
    }

    printf("Количество слов (не более 3 букв): %d\n", count);

    return 0;
}