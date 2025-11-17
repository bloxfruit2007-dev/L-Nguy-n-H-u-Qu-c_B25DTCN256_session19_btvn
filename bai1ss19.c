#include <stdio.h>

int findMax(int *arr, int n) {
    int max = *arr;      
    int *p = arr;      

    for (int i = 0; i < n; i++) {
        if (*p > max) {
            max = *p;
        }
        p++;            
    }
    return max;
}

int main() {
    int n;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int maxValue = findMax(arr, n);
    printf("Phan tu lon nhat: %d\n", maxValue);

    return 0;
}

