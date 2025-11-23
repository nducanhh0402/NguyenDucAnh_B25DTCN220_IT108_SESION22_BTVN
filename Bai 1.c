#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void inputStudent(struct Student *s) {
    printf("Nhap ten: ");
    fflush(stdin);
    fgets(s->name, 50, stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &s->age);

    printf("Nhap diem: ");
    scanf("%f", &s->grade);
}

void displayStudent(struct Student s) {
    printf("\n--- Thong tin hoc sinh ---\n");
    printf("Ten: %s", s.name);
    printf("Tuoi: %d\n", s.age);
    printf("Diem: %.2f\n", s.grade);
}

float calculateAverage(struct Student arr[], int n) {
    float sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i].grade;
    }
    return (n > 0) ? (sum / n) : 0;
}

int main() {
    struct Student students[100];
    int count = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh\n");
        printf("4. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1:
                printf("Nhap so luong hoc sinh: ");
                scanf("%d", &count);
                getchar(); 
                for (int i = 0; i < count; i++) {
                    printf("\nHoc sinh %d:\n", i + 1);
                    inputStudent(&students[i]);
                }
                break;

            case 2:
                for (int i = 0; i < count; i++) {
                    displayStudent(students[i]);
                }
                break;

            case 3:
                printf("Diem trung binh: %.2f\n", calculateAverage(students, count));
                break;

            case 4:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 4);

    return 0;
}

