#include <stdio.h>

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    // Neu so am thi doi dau de lay chu so
    if (n < 0) {
        n = -n;
    }

    // Neu n = 0 thi in luon
    if (n == 0) {
        printf("0\n");
        return 0;
    }

    // Dao nguoc so de in tu trai sang phai
    int dao = 0, temp = n;
    while (temp > 0) {
        dao = dao * 10 + temp % 10;
        temp /= 10;
    }

    printf("Cac chu so: ");
    while (dao > 0) {
        printf("%d ", dao % 10);
        dao /= 10;
    }

    printf("\n");
    return 0;
}

