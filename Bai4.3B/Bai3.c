#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    double *a;
    double tong = 0.0;
    double trung_binh;

    printf("Nhap so luong n: ");

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("n phai la so nguyen duong.\n");
        return 1;
    }

    a = (double *)malloc((size_t)n * sizeof(double));

    if (a == NULL) {
        printf("Cap phat bo nho that bai.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);

        if (scanf("%lf", &a[i]) != 1) {
            printf("Du lieu khong hop le.\n");
            free(a);
            return 1;
        }

        tong += a[i];
    }

    trung_binh = tong / n;

    printf("Gia tri trung binh = %.2f\n", trung_binh);

    free(a);
    a = NULL;

    return 0;
}