#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
    int ngay, thang, nam;
} Date;

typedef struct {
    char maDon[20];
    char tenKH[50];
    Date ngayDat;
    double tongTien;
    char trangThai[20];
} DonHang;

DonHang ds[MAX];
int n = 0;

void nhapDonHang() {
    if (n >= MAX) return;

    DonHang dh;

    printf("Nhap ma don hang: ");
    scanf("%s", dh.maDon);

    printf("Nhap ten khach hang: ");
    getchar();
    fgets(dh.tenKH, sizeof(dh.tenKH), stdin);
    dh.tenKH[strcspn(dh.tenKH, "\n")] = '\0';

    printf("Nhap ngay dat (ngay thang nam): ");
    scanf("%d %d %d", &dh.ngayDat.ngay, &dh.ngayDat.thang, &dh.ngayDat.nam);

    printf("Nhap tong tien: ");
    scanf("%lf", &dh.tongTien);

    printf("Nhap trang thai: ");
    getchar();
    fgets(dh.trangThai, sizeof(dh.trangThai), stdin);
    dh.trangThai[strcspn(dh.trangThai, "\n")] = '\0';

    ds[n++] = dh;
    printf("Da them don hang\n");
}

void hienThi() {
    if (n == 0) {
        printf("Danh sach rong\n");
        return;
    }

    for (int i = 0; i < n; i++) {
        printf("\nDon hang %d:\n", i + 1);
        printf("Ma don: %s\n", ds[i].maDon);
        printf("Ten KH: %s\n", ds[i].tenKH);
        printf("Ngay dat: %02d/%02d/%04d\n",
               ds[i].ngayDat.ngay, ds[i].ngayDat.thang, ds[i].ngayDat.nam);
        printf("Tong tien: %.2lf\n", ds[i].tongTien);
        printf("Trang thai: %s\n", ds[i].trangThai);
    }
}

void capNhatTrangThai() {
    char ma[20];
    printf("Nhap ma don hang: ");
    scanf("%s", ma);

    for (int i = 0; i < n; i++) {
        if (strcmp(ds[i].maDon, ma) == 0) {
            printf("Trang thai moi: ");
            getchar();
            fgets(ds[i].trangThai, sizeof(ds[i].trangThai), stdin);
            ds[i].trangThai[strcspn(ds[i].trangThai, "\n")] = '\0';
            printf("Cap nhat xong\n");
            return;
        }
    }
    printf("Khong tim thay\n");
}

void xoaDonHang() {
    char ma[20];
    printf("Nhap ma don hang: ");
    scanf("%s", ma);

    for (int i = 0; i < n; i++) {
        if (strcmp(ds[i].maDon, ma) == 0) {
            for (int j = i; j < n - 1; j++)
                ds[j] = ds[j + 1];
            n--;
            printf("Da xoa\n");
            return;
        }
    }
    printf("Khong tim thay\n");
}

void sapXep() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j

