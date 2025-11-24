#include <stdio.h>
#include <string.h>
#include <stdlib.h>
typedef struct {
    char name[50];
    int age;
    float grade;
} Student;
void nhapHocSinh(Student *ds, int *size) {
    int n;
    printf("Nhap so luong hoc sinh: ");
    scanf("%d", &n);
    getchar(); 
    *size = n;
    for (int i = 0; i < n; i++) {
        printf("Hoc sinh %d:\n", i + 1);
        printf("Nhap ten: ");
        fgets(ds[i].name, 50, stdin);
        ds[i].name[strcspn(ds[i].name, "\n")] = '\0'; 
        printf("Nhap tuoi: ");
        scanf("%d", &ds[i].age);
        printf("Nhap diem: ");
        scanf("%f", &ds[i].grade);
        getchar(); 
    }
}
void hienThiHocSinh(Student *ds, int size) {
    if (size == 0) {
        printf("Chua co hoc sinh nao.\n");
        return;
    }

    printf("\nDanh sach hoc sinh:\n");
    for (int i = 0; i < size; i++) {
        printf("%d. Ten: %s, Tuoi: %d, Diem: %.2f\n",
               i + 1, ds[i].name, ds[i].age, ds[i].grade);
    }
}
void diemTrungBinh(Student *ds, int size) {
    if (size == 0) {
        printf("Chua co hoc sinh de tinh trung binh.\n");
        return;
    }
    float tong = 0;
    for (int i = 0; i < size; i++) {
        tong += ds[i].grade;
    }
    printf("Diem trung binh cua tat ca hoc sinh: %.2f\n", tong / size);
}

int main() {
    int size = 0;
    int choice;
    Student ds[100]; 
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh cua tat ca hoc sinh\n");
        printf("4. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        getchar(); 
        switch(choice) {
            case 1: nhapHocSinh(ds, &size); break;
            case 2: hienThiHocSinh(ds, size); break;
            case 3: diemTrungBinh(ds, size); break;
            case 4: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon khong hop le.\n");
        }
    } while (choice != 4);
    return 0;
}

