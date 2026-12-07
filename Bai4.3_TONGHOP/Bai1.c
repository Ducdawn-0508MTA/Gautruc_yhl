#include<stdio.h>
#include<string.h>

#define MAX 100
#define MAX_TEN 100
#define GIOI 8
#define DAT 5

int main(void){
    int n,i,j,e,f;
    char ten[MAX][MAX_TEN];
    char tukhoa[MAX_TEN];
    char tenluutam[MAX_TEN];

    double diem[MAX], diemtamthoi;
    double tong= 0, caonhat; 

    int diemgioi = 0;
    int timthay = 0; 

    do{
        printf("Nhập số lượng sinh viên trong lớp(1- %d):", MAX);
        scanf("%d",&n);

        if( n<1 || n > MAX){
            printf(" Vui lòng nhập lại số lượng sinh viên!\n");
        }
    }
    while(n<1 || n> MAX);
    getchar();

    for ( i= 0;i<n;i++){
        printf("Sinh viên thứ %d:", i +1);
        printf("\nNhập họ tên: ");
        fgets(ten[i], MAX_TEN, stdin);
        ten[i][strcspn(ten[i], "\n")] = '\0';

        do{
            printf("Nhập điểm(0-10): ");
            scanf("%lf",&diem[i]);

            if(diem[i]<0 || diem[i]>10){
                printf(" Vui lòng nhập lại điểm của sinh viên!\n");
            }
        }
        while(diem[i]<0 || diem[i]>10);
        getchar();
    }
    printf("\n===== DANH SÁCH SINH VIÊN =====\n");

    for (i = 0; i < n; i++) {
        printf("%d - %s - %.2f - %s\n",
               i + 1,
               ten[i],
               diem[i],
               diem[i] >= DAT ? "Đạt" : "Không đạt");

        tong += diem[i];

        if (diem[i] >= GIOI) {
            diemgioi++;
        }
    }

    caonhat = diem[0];

    for (i = 1; i < n; i++) {
        if (diem[i] > caonhat) {
            caonhat = diem[i];
        }
    }

    printf("\n===== SINH VIÊN ĐIỂM CAO NHẤT =====\n");

    for (i = 0; i < n; i++) {
        if (diem[i] == caonhat) {
            printf("%s - %.2f điểm\n", ten[i], diem[i]);
        }
    }
    double trungbinh = tong / n;

    printf("\nĐiểm trung bình của lớp: %.2f\n", trungbinh);
    printf("Số sinh viên có điểm giỏi là: %d\n", diemgioi);

    printf("\nNhập từ khóa tên cần tìm: ");
    fgets(tukhoa, MAX_TEN, stdin);
    tukhoa[strcspn(tukhoa, "\n")] = '\0';

    printf("\n===== KẾT QUẢ TÌM KIẾM =====\n");

    // CÁCH DÙNG HÀM strstr()
    for (i = 0; i < n; i++) {
        if (strstr(ten[i], tukhoa) != NULL) {
            printf("%s - %.2f điểm\n", ten[i], diem[i]);
            timthay = 1;
        }
    }
    
    /*
    for (i = 0; i < n; i++) {
        for (e = 0; ten[i][e] != '\0'; e++) {
            for (f = 0; tukhoa[f] != '\0'; f++) {
                if (ten[i][e + f] != tukhoa[f]) {
                    break;
                }
            }

            if (tukhoa[f] == '\0') {
                break;
            }
        }

        if (tukhoa[0] != '\0' && tukhoa[f] == '\0') {
            printf("%s - %.2f diem\n", ten[i], diem[i]);
            timthay = 1;
        }
    }*/
    

    if (timthay == 0) {
        printf("Không tìm thấy sinh viên.\n");
    }
    // CÁCH DÙNG HÀM strcpy()
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (diem[i] < diem[j]) {

                diemtamthoi = diem[i];
                diem[i] = diem[j];
                diem[j] = diemtamthoi;

                strcpy(tenluutam, ten[i]);
                strcpy(ten[i], ten[j]);
                strcpy(ten[j], tenluutam);
            }
        }
    }
    
    /*char kytu;
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {

            if (diem[i] < diem[j]) {

                diemtamthoi = diem[i];
                diem[i] = diem[j];
                diem[j] = diemtamthoi;

                for (e = 0; e < MAX_TEN; e++) {
                    kytu = ten[i][e];
                    ten[i][e] = ten[j][e];
                    ten[j][e] = kytu;
                }
            }
        }
    }
    */
    printf("\n===== DANH SÁCH SAU KHI SẮP XẾP =====\n");

    for (i = 0; i < n; i++) {
        printf("%d - %s - %.2f\n",i + 1, ten[i], diem[i]);
    }

    return 0;
}
