
#include <stdio.h>

#define MAX 100

int main() {
    int a[MAX];
    int n, i, x;
    int tim_thay = 0;

    do {
        printf("Nhap n (1 <= n <= %d): ", MAX);
        scanf("%d", &n);
    } while (n < 1 || n > MAX);

    for (i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap x can tim: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Tim thay tai chi so %d\n", i);
            tim_thay = 1;
        }
    }

    if (tim_thay == 0) {
        printf("Khong tim thay\n");
    }

    return 0;
}
