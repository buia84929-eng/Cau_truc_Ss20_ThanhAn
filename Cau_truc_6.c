#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 22, "0912345678"},
        {4, "Pham Thi D", 18, "0909090909"},
        {5, "Hoang Van E", 25, "0933333333"}
    };

    int currentCount = 5;
    int i;

    printf("Nhap thong tin sinh vien moi:\n");
    sv[currentCount].id = currentCount + 1;

    printf("Nhap ten: ");
    getchar();
    fgets(sv[currentCount].name, sizeof(sv[currentCount].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &sv[currentCount].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", sv[currentCount].phoneNumber);

    currentCount++;

    printf("\nDanh sach sinh vien sau khi them:\n");
    for(i = 0; i < currentCount; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n", sv[i].phoneNumber);
        printf("-------------------------\n");
    }

    return 0;
}

