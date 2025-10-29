#include <stdio.h>
#include <limits.h>


int nhapSo = 0;
int a, b, c;

void hienThiMenu() {
    printf("\n--- MENU ---\n");
    printf("1. Nhap 3 so nguyen\n");
    printf("2. Tinh tong 3 so\n");
    printf("3. Tinh trung binh cong 3 so\n");
    printf("4. Tim so nho nhat\n");
    printf("5. Tim so lon nhat\n");
    printf("6. Thoat\n");
    printf("Chon chuc nang: ");
}

int main() {
    int luaChon;

    do {
        hienThiMenu();
        scanf("%d", &luaChon);

        switch (luaChon) {
            case 1:
                printf("Nhap so nguyen thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so nguyen thu hai: ");
                scanf("%d", &b);
                printf("Nhap so nguyen thu ba: ");
                scanf("%d", &c);
                nhapSo = 1; 
                break;
            case 2:
                if (nhapSo) {
                    int tong = a + b + c;
                    printf("Tong cua 3 so la: %d\n", tong);
                } else {
                    printf("Vui long nhap 3 so truoc!\n");
                }
                break;
            case 3:
                if (nhapSo) {
                    float trungBinh = (float)(a + b + c) / 3;
                    printf("Trung binh cong cua 3 so la: %.2f\n", trungBinh);
                } else {
                    printf("Vui long nhap 3 so truoc!\n");
                }
                break;
            case 4:
                if (nhapSo) {
                    int min = a;
                    if (b< min) {
                        min = b;
                    }
                    if (c < min) {
                        min = c;
                    }
                    printf("So nho nhat trong 3 so la: %d\n", min);
                } else {
                    printf("Vui long nhap 3 so truoc!\n");
                }
                break;
            case 5:
                if (nhapSo) {
                    int max = a;
                    if (b > max) {
                        max = b;
                    }
                    if (c > max) {
                        max = c;
                    }
                    printf("So lon nhat trong 3 so la: %d\n", max);
                } else {
                    printf("Vui long nhap 3 so truoc!\n");
                }
                break;
            case 6:
                printf("Ket thuc chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long nhap lai.\n");
        }
    } while (luaChon != 6);

    return 0;
}