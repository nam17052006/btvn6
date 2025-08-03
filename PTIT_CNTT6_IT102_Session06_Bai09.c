#include <stdio.h>

int main(void) {
    float a = 0, b = 0, c = 0;
    int number;
    int entered = 0;

    do {
        printf("\n----- MENU -----\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban la: ");
        scanf("%d", &number);

        switch (number) {
            case 1:
                printf("Nhap 3 so:\n");
                printf("So thu nhat: ");
                scanf("%f", &a);
                printf("So thu hai: ");
                scanf("%f", &b);
                printf("So thu ba: ");
                scanf("%f", &c);
                entered = 1;
                break;
            case 2:
                if (entered) {
                    printf("Tong 3 so la: %.2f\n", a + b + c);
                } else {
                    printf("Vui long chon 1 de nhap 3 so truoc!\n");
                }
                break;
            case 3:
                if (entered) {
                    printf("Trung binh cong 3 so la: %.2f\n", (a + b + c) / 3);
                } else {
                    printf("Vui long chon 1 de nhap 3 so truoc!\n");
                }
                break;
            case 4:
                if (entered) {
                    float min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("So nho nhat la: %.2f\n", min);
                } else {
                    printf("Vui long chon 1 de nhap 3 so truoc!\n");
                }
                break;
            case 5:
                if (entered) {
                    float max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("So lon nhat la: %.2f\n", max);
                } else {
                    printf("Vui long chon 1 de nhap 3 so truoc!\n");
                }
                break;
            case 6:
                printf("Da thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long chon lai!\n");
        }
    } while (number != 6);

    return 0;
}

