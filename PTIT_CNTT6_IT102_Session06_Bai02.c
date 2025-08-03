#include <stdio.h>

int main(void) {
    int a = 7;
    int b;
    do {
        printf("nhap vao mot so nguyen cho den khi trung voi so bi an:");
        scanf("%d", &b);
    }while (b != a);
        printf("%d la so bi an",b);
    return 0;
}