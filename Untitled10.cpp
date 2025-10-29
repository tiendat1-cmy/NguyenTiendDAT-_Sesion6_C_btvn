#include <stdio.h>

int main() {
    int n, dao = 0, tam;

    printf("Nhap vao mot so nguyen bat ky: ");
    scanf("%d", &n);

   
    if (n < 0) {
        printf("So am, in dau tru truoc: -\n");
        n = -n;
    }

    tam = n;

   
    while (tam > 0) {
        dao = dao * 10 + tam % 10;
        tam /= 10;
    }

    
    printf("Cac chu so cua so la: ");
    while (dao > 0) {
        int chuso = dao % 10;
        printf("%d ", chuso);
        dao /= 10;
    }

    printf("\n");
    return 0;
}