#include <stdio.h>

int main(void) {
    int a[5] = {10, 20, 30, 40, 50};

    printf("Duyet mang bang *(a + i) va a[i]:\n");

    for (int i = 0; i < 5; i++) {
        printf("*(a + %d) = %d\t a[%d] = %d\n",
               i, *(a + i), i, a[i]);
    }

    return 0;
}