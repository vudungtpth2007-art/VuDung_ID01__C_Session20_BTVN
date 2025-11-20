#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student s1;

    printf("Nhap ten: ");
    fgets(s1.name, sizeof(s1.name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &s1.age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(s1.phoneNumber, sizeof(s1.phoneNumber), stdin);

    printf("\nThong tin sinh vien:\n");
    printf("Name: %s", s1.name);
    printf("Age: %d\n", s1.age);
    printf("Phone: %s", s1.phoneNumber);

    return 0;
}

