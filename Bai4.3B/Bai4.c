#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, m;
    int *p, *temp;

    printf("Nhap kich thuoc ban dau n: ");

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("n phai la so nguyen duong.\n");
        return 1;
    }

    p = (int *)malloc((size_t)n * sizeof(int));

    if (p == NULL) {
        printf("Cap phat bo nho that bai.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Nhap p[%d]: ", i);

        if (scanf("%d", &p[i]) != 1) {
            printf("Du lieu khong hop le.\n");
            free(p);
            return 1;
        }
    }

    printf("Nhap kich thuoc moi m (m >= n): ");

    if (scanf("%d", &m) != 1 || m < n) {
        printf("m phai lon hon hoac bang n.\n");
        free(p);
        return 1;
    }

    temp = (int *)realloc(p, (size_t)m * sizeof(int));

    if (temp == NULL) {
        printf("Mo rong bo nho that bai.\n");

        /* p van con hop le khi realloc that bai */
        free(p);
        return 1;
    }

    p = temp;

    for (int i = n; i < m; i++) {
        printf("Nhap phan tu moi p[%d]: ", i);

        if (scanf("%d", &p[i]) != 1) {
            printf("Du lieu khong hop le.\n");
            free(p);
            return 1;
        }
    }

    printf("Mang sau khi mo rong:\n");

    for (int i = 0; i < m; i++) {
        printf("%d ", p[i]);
    }

    printf("\n");

    free(p);
    p = NULL;

    return 0;
}