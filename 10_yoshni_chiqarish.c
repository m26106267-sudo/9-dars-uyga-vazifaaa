#include <stdio.h>

int main(void) {
    int yosh;
    int i = 1;

    printf("Yoshingizni kiriting (1-150): ");
    if (scanf("%d", &yosh) != 1 || yosh < 1 || yosh > 150) {
        printf("Yoshni 1 dan 150 gacha kiriting.\n");
        return 1;
    }

    while (i <= yosh) {
        printf("%d\n", i);
        i++;
    }

    return 0;
}
