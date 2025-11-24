#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#define MAX 100
typedef struct Sinhvien {
    int id;
    char name[100];
    int age;
} SV;
void hoaTen(SV *sv) {
    int len = strlen(sv->name);
    for (int i = 0; i < len; i++) sv->name[i] = tolower(sv->name[i]);
    for (int i = 0; i < len; i++) {
        if (i == 0 || sv->name[i-1] == ' ') sv->name[i] = toupper(sv->name[i]);
    }
}
void nhapSV(SV ds[], int *size) {
    int n;
    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);
    getchar();
    for (int i = 0; i < n; i++) {
        ds[i].id = i+1;
        printf("Sinh vien %d:\n", i+1);
        printf("Ho va ten: ");
        fgets(ds[i].name, 100, stdin);
        ds[i].name[strcspn(ds[i].name, "\n")] = '\0';
        hoaTen(&ds[i]);
        printf("Tuoi: ");
        scanf("%d", &ds[i].age);
        getchar();
    }
    *size = n;
}
void hienThiSV(SV ds[], int size) {
    printf("Danh sach sinh vien:\n");
    for (int i = 0; i < size; i++) {
        printf("ID: %d, Ten: %s, Tuoi: %d\n", ds[i].id, ds[i].name, ds[i].age);
    }
}
void themSV(SV ds[], int *size) {
    int i = *size;
    ds[i].id = i+1;
    printf("Ho va ten: ");
    getchar();
    fgets(ds[i].name, 100, stdin);
    ds[i].name[strcspn(ds[i].name, "\n")] = '\0';
    hoaTen(&ds[i]);
    printf("Tuoi: ");
    scanf("%d", &ds[i].age);
    *size = *size + 1;
}
void xoaSV(SV ds[], int *size, int id) {
    int found = 0;
    for (int i = 0; i < *size; i++) {
        if (ds[i].id == id) {
            found = 1;
            for (int j = i; j < *size - 1; j++)
                ds[j] = ds[j+1];
            (*size)--;
            printf("Da xoa sinh vien co ID %d\n", id);
            break;
        }
    }
    if (!found) printf("Khong tim thay sinh vien co ID %d\n", id);
}
void capNhatSV(SV ds[], int size, int id) {
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (ds[i].id == id) {
            found = 1;
            printf("Nhap ho va ten moi: ");
            getchar();
            fgets(ds[i].name, 100, stdin);
            ds[i].name[strcspn(ds[i].name, "\n")] = '\0';
            hoaTen(&ds[i]);
            printf("Nhap tuoi moi: ");
            scanf("%d", &ds[i].age);
            break;
        }
    }
    if (!found) printf("Khong tim thay sinh vien co ID %d\n", id);
}
void sapXepSV(SV ds[], int size) {
    SV temp;
    for (int i = 0; i < size-1; i++) {
        for (int j = i+1; j < size; j++) {
            if (strcasecmp(ds[i].name, ds[j].name) > 0) {
                temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
}
void timKiemSV(SV ds[], int size, int id) {
    for (int i = 0; i < size; i++) {
        if (ds[i].id == id) {
            printf("Tim thay sinh vien: ID: %d, Ten: %s, Tuoi: %d\n", ds[i].id, ds[i].name, ds[i].age);
            return;
        }
    }
    printf("Khong tim thay sinh vien co ID %d\n", id);
}
int main() {
    SV ds[MAX];
    int size = 0;
    int choice, id;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin sinh vien\n");
        printf("2. Hien thi sinh vien\n");
        printf("3. Them sinh vien vao cuoi danh sach\n");
        printf("4. Xoa sinh vien theo ID\n");
        printf("5. Cap nhat sinh vien theo ID\n");
        printf("6. Sap xep sinh vien theo ho ten (A-Z)\n");
        printf("7. Tim kiem sinh vien theo ID\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: nhapSV(ds, &size); break;
            case 2: hienThiSV(ds, size); break;
            case 3: themSV(ds, &size); break;
            case 4:
                printf("Nhap ID sinh vien can xoa: ");
                scanf("%d", &id);
                xoaSV(ds, &size, id);
                break;
            case 5:
                printf("Nhap ID sinh vien can cap nhat: ");
                scanf("%d", &id);
                capNhatSV(ds, size, id);
                break;
            case 6:
                sapXepSV(ds, size);
                printf("Da sap xep theo ho ten.\n");
                break;
            case 7:
                printf("Nhap ID sinh vien can tim: ");
                scanf("%d", &id);
                timKiemSV(ds, size, id);
                break;
            case 8: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon khong hop le.\n");
        }
    } while(choice != 8);

    return 0;
}
