
#include <stdio.h>

#define MAX 100

int main() {
    int a[MAX];
    int n, i;
    int tam;

    do {
        printf("Nhap n (1 <= n <= %d): ", MAX);
        scanf("%d", &n);
    } while (n < 1 || n > MAX);

    for (i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n / 2; i++) {
        tam = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = tam;
    }

    printf("Mang sau khi dao:\n");

    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
