#include <stdio.h>

int main() {
    int n, i;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Kiem tra so phan tu hop le
    if (n <= 0) {
        printf("So phan tu khong hop le\n");
        return 0;
    }

    int arr[n]; // khai bao mang voi kich thuoc n

    // Nhap tung phan tu cua mang
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // In lai cac phan tu vua nhap
    printf("Mang vua nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}

