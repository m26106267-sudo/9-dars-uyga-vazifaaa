#include <stdio.h>

int main(void) {
    char ism[100];
    int i = 1;

    printf("Ismingizni kiriting: ");
    if (scanf("%99s", ism) != 1) {
        printf("Ism kiritilmadi.\n");
        return 1;
    }

    while (i <= 5) {
        printf("%s\n", ism);
        i++;
    }

    return 0;
}
