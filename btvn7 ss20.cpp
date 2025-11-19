#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 19, "0112233445"},
        {4, "Pham Thi D", 22, "0223344556"},
        {5, "Do Van E", 20, "0334455667"}
    };

    int length = 5;
    int deleteId;
    int index = -1;

    printf("Nhap id sinh vien muon xoa: ");
    scanf("%d", &deleteId);

    for (int i = 0; i < length; i++) {
        if (students[i].id == deleteId) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Sinh vien khong ton tai.\n");
    } else {
        for (int i = index; i < length - 1; i++) {
            students[i] = students[i + 1];
        }
        length--;
        printf("Da xoa sinh vien co id %d.\n", deleteId);
    }

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < length; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s\n\n", students[i].phoneNumber);
    }

    return 0;
}

