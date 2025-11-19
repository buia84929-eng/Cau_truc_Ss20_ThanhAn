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
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 22, "0912345678"},
        {4, "Pham Thi D", 19, "0909090909"},
        {5, "Hoang Van E", 23, "0933333333"}
    };

    int id, i, found = 0;

    printf("Nhap id sinh vien muon sua: ");
    scanf("%d", &id);
    getchar();

    for(i = 0; i < 5; i++) {
        if(sv[i].id == id) {
            found = 1;
            printf("Nhap ten moi: ");
            fgets(sv[i].name, sizeof(sv[i].name), stdin);

            printf("Nhap tuoi moi: ");
            scanf("%d", &sv[i].age);
            break;
        }
    }

    if(!found) {
        printf("Khong tim thay sinh vien co id = %d\n", id);
    }

    printf("\nDanh sach sinh vien sau khi sua:\n");
    for(i = 0; i < 5; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n", sv[i].phoneNumber);
        printf("-------------------------\n");
    }

    return 0;
}
