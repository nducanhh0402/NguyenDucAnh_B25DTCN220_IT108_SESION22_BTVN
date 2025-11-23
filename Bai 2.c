#include <stdio.h>
#include <string.h>

#define MAX 100

struct Contact {
    char name[50];
    char phoneNumber[15];
    char email[50];
};

void addContact(struct Contact list[], int *n) {
    printf("\n--- Them lien he moi ---\n");

    printf("Nhap ten: ");
    fflush(stdin);
    fgets(list[*n].name, 50, stdin);

    printf("Nhap so dien thoai: ");
    fgets(list[*n].phoneNumber, 15, stdin);

    printf("Nhap email: ");
    fgets(list[*n].email, 50, stdin);

    (*n)++;
    printf("Da them thanh cong!\n");
}

void displayContacts(struct Contact list[], int n) {
    printf("\n--- Danh sach lien he ---\n");
    for (int i = 0; i < n; i++) {
        printf("\nLien he %d:\n", i + 1);
        printf("Ten: %s", list[i].name);
        printf("So dien thoai: %s", list[i].phoneNumber);
        printf("Email: %s", list[i].email);
    }
}

int searchContact(struct Contact list[], int n, char keyword[]) {
    for (int i = 0; i < n; i++) {
        if (strstr(list[i].name, keyword)) {
            return i; 
        }
    }
    return -1;
}

void deleteContact(struct Contact list[], int *n, int index) {
    for (int i = index; i < (*n) - 1; i++) {
        list[i] = list[i + 1];
    }
    (*n)--;
    printf("Da xoa lien he thanh cong!\n");
}

int main() {
    struct Contact list[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU DANH BA =====\n");
        printf("1. Them lien he\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 1) {
            addContact(list, &n);
        }
        else if (choice == 2) {
            displayContacts(list, n);
        }
        else if (choice == 3) {
            char keyword[50];
            printf("Nhap ten can tim: ");
            fgets(keyword, 50, stdin);

            int pos = searchContact(list, n, keyword);
            if (pos == -1)
                printf("Khong tim thay!\n");
            else {
                printf("\n>>> Da tim thay!\n");
                printf("Ten: %s", list[pos].name);
                printf("So dien thoai: %s", list[pos].phoneNumber);
                printf("Email: %s", list[pos].email);
            }
        }
        else if (choice == 4) {
            char keyword[50];
            printf("Nhap ten can xoa: ");
            fgets(keyword, 50, stdin);

            int pos = searchContact(list, n, keyword);
            if (pos == -1)
                printf("Khong tim thay!\n");
            else
                deleteContact(list, &n, pos);
        }

    } while (choice != 5);

    printf("Thoat chuong trinh...\n");
    return 0;
}

