#include <stdio.h>

int main(void) {
    int a[3][3];
    int tong_cheo = 0;

    printf("Nhap cac phan tu ma tran 3x3:\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("a[%d][%d] = ", i, j);

            if (scanf("%d", &a[i][j]) != 1) {
                printf("Du lieu khong hop le.\n");
                return 1;
            }

            if (i == j) {
                tong_cheo += a[i][j];
            }
        }
    }

    printf("Tong duong cheo chinh = %d\n", tong_cheo);

    printf("Ma tran chuyen vi:\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", a[j][i]);
        }

        printf("\n");
    }

    return 0;
}