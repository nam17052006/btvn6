#include <stdio.h>

int main(void) {
    int a;
    int sum;
    printf("Nhap vao mot so nguyen duong:");
    scanf("%d", &a);
    if ( a<1) {
        printf("%d khong phai so nguyen duong",a);
    }
    for (int i=1; i<=a;i++) {
        sum +=  i;
    }
    printf("Tong tat ca cac so tu 1 den so duoc nhap la: %d", sum);
    return 0;
}