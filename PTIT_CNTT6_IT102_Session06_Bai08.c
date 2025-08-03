#include <stdio.h>

int main(void) {
    int a, b;
    printf("Nhap 2 so nguyen duong a va b:\n");
    scanf("%d %d", &a, &b);
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
    }
    int a1 = a, b1 = b;
    while (a1 != b1) {
        if (a1 > b1) {
            a1 = a1 - b1;
        } else {
            b1 = b1 - a1;
        }
    }
    int ucln = a1;
    int bcnn = (a * b) / ucln;
    printf("Boi chung nho nhat cua %d va %d la: %d\n", a, b, bcnn);

    return 0;
}
