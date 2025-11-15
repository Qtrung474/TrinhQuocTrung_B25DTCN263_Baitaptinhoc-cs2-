#include <stdio.h>

int main() {
    int n, i, so;
    int tongLe = 0; 
    printf("Nhap so luong phan tu trong day: ");
    scanf("%d", &n);
    printf("Nhap cac so: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &so); 

        if (so % 2 != 0) {
            tongLe = tongLe + so;
        }
    }
    printf("Tong cac so le trong day la: %d\n", tongLe);

    return 0;
}
