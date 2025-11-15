#include <stdio.h>

int main() {
    char ten[50];
    int tuoi;
    printf("nhap ten : ");
    scanf("%s", ten);
    printf("nhap tuoi : ");
    scanf("%d", &tuoi);
    printf("ten ban la %s, ban %d tuoi.\n", ten, tuoi);
    return 0;
}
