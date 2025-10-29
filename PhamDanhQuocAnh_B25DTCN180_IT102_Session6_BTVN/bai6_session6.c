#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 4, 5}; // khai bao va gan gia tri
    int i;

    // Thay doi gia tri cac phan tu
    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0)  // so chan
            arr[i] += 3;
        else                  // so le
            arr[i] += 2;
    }

    // In mang moi sau khi thay doi
    printf("Mang sau khi thay doi la: [");
    for (i = 0; i < 5; i++) {
        printf("%d", arr[i]);
        if (i < 4) printf(",");
    }
    printf("]\n");

    return 0;
}

