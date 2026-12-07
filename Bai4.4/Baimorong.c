#include <stdio.h>

/* Khai bao prototype */
void swap(int *a, int *b);
void sort_array(int a[], int n);
void print_array(const int a[], int n);

int main(void) {
    int x = 10;
    int y = 20;

    printf("Truoc khi swap:\n");
    printf("x = %d, y = %d\n", x, y);

    swap(&x, &y);

    printf("\nSau khi swap:\n");
    printf("x = %d, y = %d\n", x, y);

    int a[] = {5, 2, 9, 1, 7};
    int n = sizeof(a) / sizeof(a[0]);

    printf("\nMang truoc khi sap xep:\n");
    print_array(a, n);

    sort_array(a, n);

    printf("Mang sau khi sap xep tang dan:\n");
    print_array(a, n);

    return 0;
}

/* Hoan doi hai gia tri thong qua dia chi */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

/* Sap xep tang dan bang bubble sort */
void sort_array(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                swap(&a[j], &a[j + 1]);
            }
        }
    }
}

/* In mang */
void print_array(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}