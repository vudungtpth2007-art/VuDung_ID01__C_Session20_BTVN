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
        {1, "Nguyen Van A\n", 20, "0123456789\n"},
        {2, "Tran Thi B\n", 19, "0987654321\n"},
        {3, "Le Van C\n", 21, "0111111111\n"},
        {4, "Pham Thi D\n", 18, "0222222222\n"},
        {5, "Hoang Van E\n", 22, "0333333333\n"}
    };

    int id, index = -1;

    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < 5; i++) {
        if (students[i].id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay sinh vien\n");
        return 0;
    }

    printf("Nhap ten moi: ");
    fgets(students[index].name, sizeof(students[index].name), stdin);

    printf("Nhap tuoi moi: ");
    scanf("%d", &students[index].age);
    getchar();

    printf("\nDanh sach sinh vien sau khi sua:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone: %s", students[i].phoneNumber);
    }

    return 0;
}

