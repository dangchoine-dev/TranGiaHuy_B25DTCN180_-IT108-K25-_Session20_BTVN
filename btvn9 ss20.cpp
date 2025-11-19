#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
    int id;
    char name[50];
    float price;
} Dish;

Dish menu[MAX] = {
    {1, "Pho", 30000},
    {2, "Bun cha", 35000},
    {3, "Com tam", 40000},
    {4, "Banh mi", 20000},
    {5, "Goi cuon", 25000}
};
int count = 5;

void printMenu() {
    for (int i = 0; i < count; i++) {
        printf("%d. ID: %d, Name: %s, Price: %.2f\n", i + 1, menu[i].id, menu[i].name, menu[i].price);
    }
}

void addDish(int pos, Dish d) {
    if (count >= MAX || pos < 0 || pos > count) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = count; i > pos; i--) {
        menu[i] = menu[i - 1];
    }
    menu[pos] = d;
    count++;
}

void editDish(int pos, Dish d) {
    if (pos < 0 || pos >= count) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    menu[pos] = d;
}

void deleteDish(int pos) {
    if (pos < 0 || pos >= count) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < count - 1; i++) {
        menu[i] = menu[i + 1];
    }
    count--;
}

void sortMenu(int ascending) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if ((ascending && menu[i].price > menu[j].price) ||
                (!ascending && menu[i].price < menu[j].price)) {
                Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}

int linearSearch(char name[]) {
    for (int i = 0; i < count; i++) {
        if (strcmp(menu[i].name, name) == 0) return i;
    }
    return -1;
}

int binarySearch(char name[]) {
    sortMenu(1); // sort ascending before binary search
    int left = 0, right = count - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(menu[mid].name, name);
        if (cmp == 0) return mid;
        else if (cmp < 0) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int choice;
    do {
        printf("\nMENU\n");
        printf("1. In menu\n2. Them mon\n3. Sua mon\n4. Xoa mon\n5. Sap xep\n6. Tim kiem\n7. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);
        getchar(); // clear buffer

        if (choice == 1) {
            printMenu();
        } else if (choice == 2) {
            Dish d;
            int pos;
            printf("Nhap vi tri: "); scanf("%d", &pos);
            printf("Nhap ID: "); scanf("%d", &d.id);
            getchar();
            printf("Nhap ten: "); fgets(d.name, sizeof(d.name), stdin);
            d.name[strcspn(d.name, "\n")] = 0;
            printf("Nhap gia: "); scanf("%f", &d.price);
            addDish(pos, d);
        } else if (choice == 3) {
            Dish d;
            int pos;
            printf("Nhap vi tri: "); scanf("%d", &pos);
            printf("Nhap ID: "); scanf("%d", &d.id);
            getchar();
            printf("Nhap ten: "); fgets(d.name, sizeof(d.name), stdin);
            d.name[strcspn(d.name, "\n")] = 0;
            printf("Nhap gia: "); scanf("%f", &d.price);
            editDish(pos, d);
        } else if (choice == 4) {
            int pos;
            printf("Nhap vi tri: "); scanf("%d", &pos);
            deleteDish(pos);
        } else if (choice == 5) {
            char sub;
            printf("a. Giam dan theo gia\nb. Tang dan theo gia\nChon: ");
            scanf(" %c", &sub);
            sortMenu(sub == 'b');
        } else if (choice == 6) {
            char sub, name[50];
            printf("Nhap ten mon: "); getchar(); fgets(name, sizeof(name), stdin);
            name[strcspn(name, "\n")] = 0;
            printf("a. Tim kiem tuyen tinh\nb. Tim kiem nhi phan\nChon: ");
            scanf(" %c", &sub);
            int idx = (sub == 'a') ? linearSearch(name) : binarySearch(name);
            if (idx != -1)
                printf("Tim thay: ID: %d, Name: %s, Price: %.2f\n", menu[idx].id, menu[idx].name, menu[idx].price);
            else
                printf("Khong tim thay!\n");
        }
    } while (choice != 7);

    return 0;
}
