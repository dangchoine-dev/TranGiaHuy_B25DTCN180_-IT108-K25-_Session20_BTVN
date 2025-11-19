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
        {3, "Le Van C", 19, "0777777777"},
        {4, "Pham Thi D", 22, "0666666666"},
        {5, "Hoang Van E", 23, "0555555555"}
    };

    int count = 5;
    struct Student newStudent;

    newStudent.id = count + 1;

    printf("Nhap ten sinh vien: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);

    students[count] = newStudent;
    count++;

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s\n", students[i].phoneNumber);
    }

    return 0;
}

