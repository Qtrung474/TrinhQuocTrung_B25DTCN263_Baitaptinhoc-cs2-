#include <stdio.h>

int main() {
    int so;
    int tong = 0;
    int dem = 0;
    double trungBinh;
    do {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &so);

        if (so != 0) {
            tong = tong + so;
            dem++;
        }
    } while (so != 0);
    if (dem > 0) {
        trungBinh = (double)tong / dem;
        printf("Tong: %d\n", tong);
        printf("Trung binh: %.1f\n", trungBinh);
    } else {
        printf("Tong: 0\n");
        printf("Trung binh: 0.0\n");
    }

    return 0;
}
