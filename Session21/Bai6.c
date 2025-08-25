#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void findStudent(struct Student students[], int size, char searchName[]) {
    for (int i = 0; i < size; i++) {
        if (strstr(students[i].name, searchName) != NULL) {
            printf("\nTim thay hoc sinh:\n");
            printf("Ten: %s", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            return;
        }
    }
    printf("\nKhong tim thay hoc sinh ten \"%s\".\n", searchName);
}

int main() {
    struct Student students[5];

    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin hoc sinh thu %d:\n", i + 1);
        getchar(); // loại bỏ ký tự '\n' còn lại trong bộ đệm

        printf("Nhap ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);

        printf("Nhap diem trung binh: ");
        scanf("%f", &students[i].grade);
    }

    getchar();
    char searchName[50];
    printf("\nNhap ten hoc sinh can tim: ");
    fgets(searchName, sizeof(searchName), stdin);

    findStudent(students, 5, searchName);

    return 0;
}
