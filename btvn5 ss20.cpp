#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student arr[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 19, "0987654321"},
        {3, "Le Van C", 21, "0112233445"},
        {4, "Pham Thi D", 22, "0998877665"},
        {5, "Hoang Van E", 18, "0335566778"}
    };

    int idToEdit;
    int found = -1;

    printf("Nhap id sinh vien muon sua: ");
    scanf("%d", &idToEdit);

    // T?m sinh viên theo id
    for (int i = 0; i < 5; i++) {
        if (arr[i].id == idToEdit) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("\nKhong tim thay sinh vien co id = %d\n", idToEdit);
    } else {
        getchar(); // clear buffer

        printf("Nhap ten moi: ");
        fgets(arr[found].name, sizeof(arr[found].name), stdin);

        printf("Nhap tuoi moi: ");
        scanf("%d", &arr[found].age);

        printf("\nDa cap nhat thong tin sinh vien id = %d\n", idToEdit);
    }

    // In danh sách sinh viên
    printf("\n=== Danh sach sinh vien ===\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d\n", arr[i].id);
        printf("Name: %s", arr[i].name);
        printf("Age: %d\n", arr[i].age);
        printf("Phone: %s\n", arr[i].phoneNumber);
    }

    return 0;
}

