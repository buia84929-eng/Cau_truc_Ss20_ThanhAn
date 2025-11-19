#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student sv[50] = {
        {1, "Nguyen Van A", 23, "0123456789"},
        {2, "Tran Thi B", 20, "0987654321"},
        {3, "Le Van C", 25, "0912345678"},
        {4, "Pham Thi D", 19, "0909090909"},
        {5, "Hoang Van E", 28, "0933333333"}
    };

    int currentCount = 5;
    int pos, i;

    printf("Nhap vi tri muon chen (0 den %d): ", currentCount);
    scanf("%d", &pos);

    if(pos < 0 || pos > currentCount) {
        printf("Vi tri khong hop le\n");
        return 0;
    }

    for(i = currentCount; i > pos; i--) {
        sv[i] = sv[i-1];
    }

    sv[pos].id = currentCount + 1;

    printf("Nhap ten: ");
    getchar();
    fgets(sv[pos].name, sizeof(sv[pos].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &sv[pos].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", sv[pos].phoneNumber);

    currentCount++;

    printf("\nDanh sach sinh vien sau khi chen:\n");
    for(i = 0; i < currentCount; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n", sv[i].phoneNumber);
        printf("-------------------------\n");
    }

    return 0;
}

