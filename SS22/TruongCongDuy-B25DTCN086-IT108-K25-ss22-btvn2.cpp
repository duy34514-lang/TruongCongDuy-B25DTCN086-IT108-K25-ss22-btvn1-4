#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#define MAX 100
typedef struct {
    char name[50];
    char phoneNumber[15];
    char email[50];
} Contact;
void chuanHoaTen(char *name) {
    int len = strlen(name);
    for (int i = 0; i < len; i++) name[i] = tolower(name[i]);
    for (int i = 0; i < len; i++) {
        if (i == 0 || name[i-1] == ' ') name[i] = toupper(name[i]);
    }
}
void themLienHe(Contact ds[], int *size) {
    if (*size >= MAX) {
        printf("Danh ba da day!\n");
        return;
    }
    getchar(); 
    printf("Nhap ten: ");
    fgets(ds[*size].name, 50, stdin);
    ds[*size].name[strcspn(ds[*size].name, "\n")] = '\0';
    chuanHoaTen(ds[*size].name);
    printf("Nhap so dien thoai: ");
    fgets(ds[*size].phoneNumber, 15, stdin);
    ds[*size].phoneNumber[strcspn(ds[*size].phoneNumber, "\n")] = '\0';
    printf("Nhap email: ");
    fgets(ds[*size].email, 50, stdin);
    ds[*size].email[strcspn(ds[*size].email, "\n")] = '\0';
    (*size)++;
    printf("Da them lien he thanh cong.\n");
}
void hienThi(Contact ds[], int size) {
    if (size == 0) {
        printf("Danh ba rong.\n");
        return;
    }
    printf("Danh sach lien he:\n");
    for (int i = 0; i < size; i++) {
        printf("%d. Ten: %s, SDT: %s, Email: %s\n", i+1, ds[i].name, ds[i].phoneNumber, ds[i].email);
    }
}
void timKiem(Contact ds[], int size) {
    if (size == 0) {
        printf("Danh ba rong.\n");
        return;
    }
    char key[50];
    getchar();
    printf("Nhap ten can tim: ");
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = '\0';
    chuanHoaTen(key);
    int found = 0;
    for (int i = 0; i < size; i++) {
        if (strcmp(ds[i].name, key) == 0) {
            printf("Tim thay: Ten: %s, SDT: %s, Email: %s\n", ds[i].name, ds[i].phoneNumber, ds[i].email);
            found = 1;
        }
    }
    if (!found) printf("Khong tim thay lien he.\n");
}
void xoaLienHe(Contact ds[], int *size) {
    if (*size == 0) {
        printf("Danh ba rong.\n");
        return;
    }
    char key[50];
    getchar();
    printf("Nhap ten can xoa: ");
    fgets(key, 50, stdin);
    key[strcspn(key, "\n")] = '\0';
    chuanHoaTen(key);

    int found = 0;
    for (int i = 0; i < *size; i++) {
        if (strcmp(ds[i].name, key) == 0) {
            found = 1;
            for (int j = i; j < *size - 1; j++) ds[j] = ds[j+1];
            (*size)--;
            printf("Da xoa lien he.\n");
            break;
        }
    }
    if (!found) printf("Khong tim thay lien he de xoa.\n");
}
int main() {
    Contact ds[MAX];
    int size = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1: themLienHe(ds, &size); break;
            case 2: hienThi(ds, size); break;
            case 3: timKiem(ds, size); break;
            case 4: xoaLienHe(ds, &size); break;
            case 5: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon khong hop le.\n");
        }
    } while(choice != 5);

    return 0;
}

