#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Ki?m tra s? nguyên t?
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

// Nh?p m?ng b?ng con tr?
void nhapMang(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", a + i);
    }
}

// In s? ch?n
void inSoChan(int *a, int n) {
    printf("Cac so chan: ");
    for (int i = 0; i < n; i++)
        if (*(a + i) % 2 == 0)
            printf("%d ", *(a + i));
    printf("\n");
}

// In s? nguyên t?
void inSoNguyenTo(int *a, int n) {
    printf("Cac so nguyen to: ");
    for (int i = 0; i < n; i++)
        if (isPrime(*(a + i)))
            printf("%d ", *(a + i));
    printf("\n");
}

// Ð?o ngu?c m?ng
void daoNguoc(int *a, int n) {
    int *left = a;
    int *right = a + n - 1;
    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

// S?p x?p tang d?n
void sapXepTang(int *a, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(a + i) > *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
}

// S?p x?p gi?m d?n
void sapXepGiam(int *a, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (*(a + i) < *(a + j)) {
                int temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
}

// Tìm ki?m ph?n t?
int timKiem(int *a, int n, int x) {
    for (int i = 0; i < n; i++)
        if (*(a + i) == x)
            return i;
    return -1;
}

int main() {
    int *a = NULL;
    int n = 0, choice;

    while (1) {
        printf("\n+=================== MENU ====================+\n");
        printf("|1. Nhap vao so phan tu va tung phan tu       |\n");
        printf("|2. In ra cac phan tu la so chan              |\n");
        printf("|3. In ra cac phan tu la so nguyen to         |\n");
        printf("|4. Dao nguoc mang                            |\n");
        printf("|5. Sap xep mang                              |\n");
        printf("|6. Nhap vao 1 phan tu va tim trong mang      |\n");
        printf("|7. Thoat                                     |\n");
        printf("+=============================================+\n");
        printf("Chon: ");
        scanf("%d", &choice);

        if (choice == 7) {
            printf("Thoat chuong trinh.\n");
            free(a);
            return 0;
        }

        if (choice != 1 && a == NULL) {
            printf("Mang chua duoc nhap!\n");
            continue;
        }

        switch (choice) {
        case 1:
            printf("Nhap so phan tu: ");
            scanf("%d", &n);
            a = (int*) malloc(n * sizeof(int));
            nhapMang(a, n);
            break;

        case 2:
            inSoChan(a, n);
            break;

        case 3:
            inSoNguyenTo(a, n);
            break;

        case 4:
            daoNguoc(a, n);
            printf("Mang da dao nguoc.\n");
            break;

        case 5: {
            int sub;
            printf("=== MENU SAP XEP ===\n");
            printf("1. Tang dan\n");
            printf("2. Giam dan\n");
            printf("Chon: ");
            scanf("%d", &sub);
            if (sub == 1) {
                sapXepTang(a, n);
                printf("Mang da sap xep tang dan.\n");
            } else if (sub == 2) {
                sapXepGiam(a, n);
                printf("Mang da sap xep giam dan.\n");
            } else {
                printf("Lua chon khong hop le!\n");
            }
            break;
        }

        case 6: {
            int x;
            printf("Nhap phan tu can tim: ");
            scanf("%d", &x);
            int pos = timKiem(a, n, x);
            if (pos == -1)
                printf("Khong tim thay %d trong mang.\n", x);
            else
                printf("Tim thay %d tai vi tri %d.\n", x, pos);
            break;
        }

        default:
            printf("Lua chon khong hop le!\n");
        }
    }
}
