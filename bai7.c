#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A\n", 20, "0123456789\n"},
        {2, "Tran Thi B\n", 19, "0987654321\n"},
        {3, "Le Van C\n", 21, "0111111111\n"},
        {4, "Pham Thi D\n", 18, "0222222222\n"},
        {5, "Hoang Van E\n", 22, "0333333333\n"}
    };

    int count = 5;
    int id, index = -1;

    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (students[i].id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Sinh vien khong ton tai\n");
        return 0;
    }

    for (int i = index; i < count - 1; i++) {
        students[i] = students[i + 1];
    }

    count--;

    printf("\nDanh sach sinh vien sau khi xoa:\n");
    for (int i = 0; i < count; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s", students[i].phoneNumber);
    }

    return 0;
}

