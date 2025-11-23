#include <stdio.h>
#include <string.h>

#define MAX 100

struct Date {
    int day;
    int month;
    int year;
};

struct SinhVien {
    char maSV[20];
    char hoTen[50];
    struct Date ngaySinh;
    char diaChi[100];
    char dienThoai[20];
};

void nhapSV(struct SinhVien *sv) {
    fflush(stdin);
    fgets(sv->maSV, 20, stdin);
    fgets(sv->hoTen, 50, stdin);
    scanf("%d %d %d", &sv->ngaySinh.day, &sv->ngaySinh.month, &sv->ngaySinh.year);
    getchar();
    fgets(sv->diaChi, 100, stdin);
    fgets(sv->dienThoai, 20, stdin);
}

void hienThiSV(struct SinhVien sv) {
    printf("\nMa SV: %s", sv.maSV);
    printf("Ho ten: %s", sv.hoTen);
    printf("Ngay sinh: %02d/%02d/%04d\n", sv.ngaySinh.day, sv.ngaySinh.month, sv.ngaySinh.year);
    printf("Dia chi: %s", sv.diaChi);
    printf("Dien thoai: %s\n", sv.dienThoai);
}

void themCuoiDanhSach(struct SinhVien ds[], int *n) {
    nhapSV(&ds[*n]);
    (*n)++;
}

int timMaSV(struct SinhVien ds[], int n, char ma[]) {
    for (int i = 0; i < n; i++) {
        if (strstr(ds[i].maSV, ma) != NULL)
            return i;
    }
    return -1;
}

void xoaSV(struct SinhVien ds[], int *n, char ma[]) {
    int pos = timMaSV(ds, *n, ma);
    if (pos == -1) return;
    for (int i = pos; i < (*n) - 1; i++)
        ds[i] = ds[i + 1];
    (*n)--;
}

void capNhat(struct SinhVien ds[], int n, char ma[]) {
    int pos = timMaSV(ds, n, ma);
    if (pos == -1) return;
    nhapSV(&ds[pos]);
}

void sapXepTheoTen(struct SinhVien ds[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(ds[i].hoTen, ds[j].hoTen) > 0) {
                struct SinhVien temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
}

int main() {
    struct SinhVien ds[MAX];
    int n = 0, choice;
    char maSearch[20];

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap danh sach sinh vien\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Them sinh vien vao cuoi danh sach\n");
        printf("4. Xoa sinh vien theo ma\n");
        printf("5. Cap nhat thong tin sinh vien theo ma\n");
        printf("6. Sap xep danh sach theo ten (A-Z)\n");
        printf("7. Tim kiem sinh vien theo ma\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
        case 1:
            scanf("%d", &n);
            getchar();
            for (int i = 0; i < n; i++)
                nhapSV(&ds[i]);
            break;

        case 2:
            for (int i = 0; i < n; i++)

