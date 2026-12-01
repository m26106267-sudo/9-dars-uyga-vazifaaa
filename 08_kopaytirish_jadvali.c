#include <stdio.h>

int main(void) {
    int son;
    int i = 1;

    printf("Bitta son kiriting: ");
    if (scanf("%d", &son) != 1) {
        printf("Noto'g'ri qiymat kiritildi.\n");
        return 1;
    }

    while (i <= 5) {
        printf("%d x %d = %d\n", son, i, son * i);
        i++;
    }

    return 0;
}
