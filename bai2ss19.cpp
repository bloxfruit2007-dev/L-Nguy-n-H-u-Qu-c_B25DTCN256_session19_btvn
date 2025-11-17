#include <stdio.h>
#include <stdio.h>

void countEvenOdd(int *arr, int n, int *even, int *odd) {
    *even = 0;
    *odd = 0;

    for(int i = 0; i < n; i++) {
        if(arr[i] % 2 == 0)
            (*even)++;
        else
            (*odd)++;
    }
}

int main() {
    int n;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int even, odd;
    countEvenOdd(arr, n, &even, &odd);

    printf("So phan tu chan: %d\n", even);
    printf("So phan tu le : %d\n", odd);

    return 0;
}

