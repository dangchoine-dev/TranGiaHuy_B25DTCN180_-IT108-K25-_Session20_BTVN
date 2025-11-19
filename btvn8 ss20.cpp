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
        {2, "Nguyen Van B", 21, "0123456790"},
        {3, "Nguyen Van C", 22, "0123456791"},
        {4, "Nguyen Van D", 19, "0123456792"},
        {5, "Nguyen Van E", 23, "0123456793"}
    };

    int currentSize = 5;
    int position;
    struct Student newStudent;

    printf("Nhap vi tri can chen (0 - %d): ", currentSize);
    scanf("%d", &position);
    getchar();

    if (position < 0 || position > currentSize) {
        printf("Vi tri khong hop le\n");
        return 0;
    }

    newStudent.id = currentSize + 1;

    printf("Nhap ten sinh vien: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);

    for (int i = currentSize; i > position; i--) {
        students[i] = students[i - 1];
    }

    students[position] = newStudent;
    currentSize++;

    printf("\nDanh sach sinh vien sau khi chen:\n");
    for (int i = 0; i < currentSize; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s", students[i].phoneNumber);
        printf("---------------------\n");
    }

    return 0;
}

