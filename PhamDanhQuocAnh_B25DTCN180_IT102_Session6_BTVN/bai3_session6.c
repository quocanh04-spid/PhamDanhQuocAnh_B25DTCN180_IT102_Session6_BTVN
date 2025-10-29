#include <stdio.h>

int main() {
    int arr[5] = {3, 8, 11, 20, 7}; // khai bao va gan gia tri
    int i;
    int coSoChan = 0; // bien kiem tra co so chan hay khong

    printf("Cac phan tu chan trong mang la: ");

    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            coSoChan = 1;
        }
    }

    if (!coSoChan)
        printf("Mang khong chua so chan");

    printf("\n");
    return 0;
}

