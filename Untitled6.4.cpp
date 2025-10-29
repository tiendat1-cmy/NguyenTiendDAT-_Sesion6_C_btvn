#include <stdio.h>

int main() {
    int num;

   
    printf("Nhap mot so nguyen duong (1-10): ");
    scanf("%d", &num);

    
    if (num >= 1 && num <= 10) {
       
        printf("\nBang cuu chuong cua %d:\n", num);
        for (int i = 1; i <= 10; i++) {
            printf("%d x %d = %d\n", num, i, num * i);
        }
    } else {
       
        printf("Loi: So ban nhap nam ngoai khoang tu 1 den 10.\n");
    }

    return 0;
}