
#include <stdio.h>
#include <string.h>

#define MAX 200

int main() {
    char s[MAX];
    int i, j;
    int khoang_trang = 1;

    printf("Nhap ho ten: ");
    fgets(s, sizeof(s), stdin);

    // Loai bo ky tu newline
    s[strcspn(s, "\n")] = '\0';

    i = 0;
    j = 0;

    while (s[i] != '\0') {
        if (s[i] != ' ') {
            s[j] = s[i];
            j++;
            khoang_trang = 0;
        } else {
            if (khoang_trang == 0) {
                s[j] = ' ';
                j++;
                khoang_trang = 1;
            }
        }

        i++;
    }

    // Xoa khoang trang cuoi
    if (j > 0 && s[j - 1] == ' ') {
        j--;
    }

    s[j] = '\0';

    printf("Ho ten sau khi chuan hoa: \"%s\"\n", s);

    return 0;
}
