#include <stdio.h>

int main(void) {
    int x = 10;
    int *p = &x;

    printf("Gia tri x = %d\n", x);
    printf("Dia chi &x = %p\n", (void *)&x);
    printf("Gia tri p = %p\n", (void *)p);
    printf("Gia tri *p = %d\n", *p);

    *p = 25;

    printf("\nSau khi thay doi *p = 25:\n");
    printf("x = %d\n", x);
    printf("*p = %d\n", *p);

    return 0;
}   