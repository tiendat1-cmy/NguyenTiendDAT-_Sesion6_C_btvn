#include <stdio.h>

int main() {
    int a, b;
    printf("Nhap so nguyen duong a: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong b: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 0;
    }

    int x = a;
    int y = b;
    while (x != y) {
        if (x > y)
            x = x - y;
        else
            y = y - x;
    }

    int ucln = x;             
    int bcnn = (a * b) / ucln; 

    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", a, b, bcnn);

    return 0;
}