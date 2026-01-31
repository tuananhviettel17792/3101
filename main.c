#include <stdio.h>
#include <string.h>

typedef struct {
    int ma;
    char ten[50];
    float gia;
    int soLuong;
} Sanpham;

int main() {
    int n;
    float toTal = 0;
    Sanpham p[n];
    int i;
    do {
        printf("Nhap so luong san pham: ");
        scanf("%d", &n);
    }while (n <= 0);
    Sanpham sp[n];
    for (i = 0; i < n; i++) {
        printf("\nNhap thong tin san pham thu %d\n", i);
        printf("Ma san pham");
        scanf("%d", &sp[i].ma);
        getchar();
        printf("Nhap ten san pham: ");
        fgets(sp[i].ten, sizeof(sp[i].ten), stdin);
        sp[i].ten[strcspn(sp[i].ten, "\n")] = '\0';
        printf("Nhap gia tien san pham: ");
        scanf("%f", &sp[i].gia);
        printf("Nhap so luong san pham: ");
        scanf("%d", &sp[i].soLuong);
        toTal += sp[i].soLuong*sp[i].gia;
    }
    printf("\nDanh sach san pham. \n");
    printf("%-10s| \t%-20s| \t%-10s| \t%-3s\n", "MaSP", "TenSP", "Gia", "SoLuong");
    for (i = 0; i < n; i++) {
        printf("%-10d| \t%-20s| \t%-10.2f| \t%-10d\n", sp[i].ma, sp[i].ten, sp[i].gia, sp[i].soLuong);
    }
    printf("Tong gia tri tat ca san pham: %.2f\n", toTal);
    return 0;
}


