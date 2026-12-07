
#include <stdio.h>

#define MAX 100

int main() {
    int a[MAX];
    int n, i, j;
    int tam;

    do {
        printf("Nhap n (1 <= n <= %d): ", MAX);
        scanf("%d", &n);
    } while (n < 1 || n > MAX);

    for (i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                tam = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tam;
            }
        }
    }

    printf("Mang sau khi sap xep:\n");

    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
