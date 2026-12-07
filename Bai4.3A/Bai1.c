#include <stdio.h>

#define MAX 100

int main() {
    int a[MAX];
    int n, i;
    int min, max, tong;
    float trung_binh;

    do {
        printf("Nhap n (1 <= n <= %d): ", MAX);
        scanf("%d", &n);

        if (n < 1 || n > MAX) {
            printf("Nhap lai n!\n");
        }
    } while (n < 1 || n > MAX);

    for (i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    min = a[0];
    max = a[0];
    tong = 0;

    for (i = 0; i < n; i++) {
        tong += a[i];

        if (a[i] < min) {
            min = a[i];
        }

        if (a[i] > max) {
            max = a[i];
        }
    }

    trung_binh = (float)tong / n;

    printf("Min = %d\n", min);
    printf("Max = %d\n", max);
    printf("Tong = %d\n", tong);
    printf("Trung binh = %.2f\n", trung_binh);

    return 0;
}