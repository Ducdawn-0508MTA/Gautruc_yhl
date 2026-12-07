
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 200

int main() {
    char s[MAX];
    int i;
    int chu_cai = 0;
    int chu_so = 0;
    int khoang_trang = 0;
    int ky_tu_khac = 0;

    printf("Nhap mot dong: ");
    fgets(s, sizeof(s), stdin);

    // Loai bo newline
    s[strcspn(s, "\n")] = '\0';

    for (i = 0; s[i] != '\0'; i++) {
        if (isalpha((unsigned char)s[i])) {
            chu_cai++;
        } else if (isdigit((unsigned char)s[i])) {
            chu_so++;
        } else if (isspace((unsigned char)s[i])) {
            khoang_trang++;
        } else {
            ky_tu_khac++;
        }
    }

    printf("So chu cai: %d\n", chu_cai);
    printf("So chu so: %d\n", chu_so);
    printf("So khoang trang: %d\n", khoang_trang);
    printf("So ky tu khac: %d\n", ky_tu_khac);

    return 0;
}
