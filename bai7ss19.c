#include <stdio.h>
#include <stdlib.h>

void nhapMang(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu a[%d]: ", i);
        scanf("%d", a + i);     
    }
}

void hienThi(int *a, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));   
    }
    printf("\n");
}

int tinhTong(int *a, int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) tong += *(a + i);
    return tong;
}

int timMax(int *a, int n) {
    int max = *a;
    for (int i = 1; i < n; i++) {
        if (*(a + i) > max)
            max = *(a + i);
    }
    return max;
}

int main() {
    int *a = NULL;
    int n = 0, choice;

    while (1) {
       printf("\n+==================== MENU ====================+\n");
        printf("|1. Nhap mang                                  |\n");
        printf("|2. Hien thi mang                              |\n");
        printf("|3. Do dai mang                                |\n");
        printf("|4. Tong mang                                  |\n");
        printf("|5. Lon nhat                                   |\n");
        printf("|6. Thoat                                      |\n");
        printf("+==============================================+\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Nhap so phan tu: ");
            scanf("%d", &n);
            a = (int*) malloc(n * sizeof(int));
            if (a == NULL) {
                printf("Khong the cap phat bo nho!\n");
                return 1;
            }
            nhapMang(a, n);
            break;

        case 2:
            if (a == NULL) printf("Mang chua duoc nhap!\n");
            else hienThi(a, n);
            break;

        case 3:
            if (a == NULL) printf("Mang chua duoc nhap!\n");
            else printf("Do dai mang: %d\n", n);
            break;

        case 4:
            if (a == NULL) printf("Mang chua duoc nhap!\n");
            else printf("Tong cac phan tu: %d\n", tinhTong(a, n));
            break;

        case 5:
            if (a == NULL) printf("Mang chua duoc nhap!\n");
            else printf("Phan tu lon nhat: %d\n", timMax(a, n));
            break;

        case 6:
            printf("Thoat chuong trinh.\n");
            free(a);
            return 0;

        default:
            printf("Lua chon khong hop le!\n");
        }
    }
}
