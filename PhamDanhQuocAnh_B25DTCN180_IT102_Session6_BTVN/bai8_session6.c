#include <stdio.h>

int main() {
    int a, b, x, y, ucln, bcnn;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong.\n");
        return 0;
    }

    x = a;
    y = b;

    // Tim UCLN bang thuat toan Euclid
    while (x != y) {
        if (x > y)
            x = x - y;
        else
            y = y - x;
    }

    ucln = x;

    // Tinh BCNN
    bcnn = (a * b) / ucln;

    printf("Boi chung nho nhat cua %d va %d la: %d\n", a, b, bcnn);

    return 0;
}

