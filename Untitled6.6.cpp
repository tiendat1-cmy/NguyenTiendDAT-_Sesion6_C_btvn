#include <stdio.h>
#include <limits.h>

int a, b;
int nhapso = 0;

void hienThiMenu() {
    printf("\n********* MENU **********\n");
    printf("1. Nhap 2 so\n");
    printf("2. Tong 2 so\n");
    printf("3. Hieu 2 so\n");
    printf("4. Tich 2 so\n");
    printf("5. Thuong 2 so\n");
    printf("6. Thoat\n");
    printf("Chon chuc nang: ");
}

int main() {
    int luachon;
    do {
        hienThiMenu();
        scanf("%d", &luachon);

        switch (luachon) {
            case 1:
                printf("Nhap so nguyen thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so nguyen thu hai: ");
                scanf("%d", &b);
                nhapso = 1;  // Đánh dấu là đã nhập số
                break;

            case 2:
                if (nhapso) {
                    printf("Tong cua 2 so la: %d\n", a + b);
                } else {
                    printf("Vui long nhap 2 so truoc!\n");
                }
                break;

            case 3:
                if (nhapso) {
                    printf("Hieu cua 2 so la: %d\n", a - b);
                } else {
                    printf("Vui long nhap 2 so truoc!\n");
                }
                break;

            case 4:
                if (nhapso) {
                    printf("Tich cua 2 so la: %d\n", a * b);
                } else {
                    printf("Vui long nhap 2 so truoc!\n");
                }
                break;

            case 5:
                if (nhapso) {
                    if (b != 0) {
                        printf("Thuong cua 2 so la: %d\n", a / b);
                    } else {
                        printf("Khong the chia cho 0!\n");
                    }
                } else {
                    printf("Vui long nhap 2 so truoc!\n");
                }
                break;

            case 6:
                printf("Ket thuc chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le. Vui long nhap lai.\n");
        }

    } while (luachon != 6);

    return 0;
}
	