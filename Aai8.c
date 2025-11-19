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
        {1, "An", 20, "0901112233"},
        {2, "Binh", 21, "0934556677"},
        {3, "Cuong", 19, "0988112233"},
        {4, "Dung", 22, "0911223344"},
        {5, "Huy", 20, "0977332211"}
    };

    int count = 5;
    int position;
    struct Student newStudent;

    printf("Nhap vi tri muon chen (0 - %d): ", count);
    scanf("%d", &position);

    if (position < 0 || position > count) {
        printf("Vi tri khong hop le\n");
        return 0;
    }

    newStudent.id = count + 1;

    printf("Nhap ten sinh vien: ");
    getchar();
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = 0;

    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);

    printf("Nhap so dien thoai: ");
    getchar();
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
    newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = 0;

    for (int i = count; i > position; i--) {
        students[i] = students[i - 1];
    }

    students[position] = newStudent;
    count++;

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d | %s | %d | %s\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }

    return 0;
}
