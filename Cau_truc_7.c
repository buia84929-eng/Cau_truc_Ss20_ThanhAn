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
        {1, "Nguyen Van A", 24, "0123456789"},
        {2, "Tran Thi B", 20, "0987654321"},
        {3, "Le Van C", 22, "0912345678"},
        {4, "Pham Thi D", 18, "0909090909"},
        {5, "Hoang Van E", 25, "0933333333"}
    };

    int currentCount = 5;
    int id, i, j, found = 0;

    printf("Nhap id sinh vien muon xoa: ");
    scanf("%d", &id);

    for(i = 0; i < currentCount; i++) {
        if(sv[i].id == id) {
            found = 1;
            for(j = i; j < currentCount - 1; j++) {
                sv[j] = sv[j+1];
            }
            currentCount--;
            break;
        }
    }

    if(!found) {
        printf("Khong tim thay sinh vien co id = %d\n", id);
    }

    printf("\nDanh sach sinh vien sau khi xoa:\n");
    for(i = 0; i < currentCount; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Name: %s\n", sv[i].name);
        printf("Age: %d\n", sv[i].age);
        printf("Phone Number: %s\n", sv[i].phoneNumber);
        printf("-------------------------\n");
    }

    return 0;
}

