#include <stdio.h>

int main(void) {
    float a,b;
    int number;
    printf("nhap lan luot hai so a va b:\n");
    scanf("%f %f",&a,&b);
    do {
        printf("-----CALCULATOR-----\n");
        printf("1.Tong 2 so\n");
        printf("2.Hieu 2 so\n");
        printf("3.Tich 2 so\n");
        printf("4.Thuong 2 so\n");
        printf("5.Thoat\n");
        printf("Lua chon cua ban la:");
        scanf("%d",&number);
        switch (number) {
            case 1:
                printf("Tong 2 so la:%.2f\n",a + b);
                break;
            case 2:
                printf("Hieu 2 so la:%.2f\n",a - b);
                break;
            case 3:
                printf("Tich 2 so la:%.2f\n",a * b);
                break;
            case 4:
                if (b!=0) {
                    printf("Thuong 2 so la:%.2f\n",a / b);
                }else {
                    printf("Khong the chia cho 0");
                }
                break;
            case 5:
                printf("Da thoat chuong trinh");
                break;
                default:
                printf("Lua chon khong hop le.Vui long chon lai!");
        }
        }while (number != 5);

    return 0;
}