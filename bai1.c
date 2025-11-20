#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student s1;

    sprintf(s1.name, "Nguyen Van A");
    s1.age = 20;
    sprintf(s1.phoneNumber, "0123456789");

    printf("Thong tin sinh vien:\n");
    printf("Name: %s\n", s1.name);
    printf("Age: %d\n", s1.age);
    printf("Phone: %s\n", s1.phoneNumber);

    return 0;
}

