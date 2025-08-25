#include <stdio.h>
#include <string.h>

#define MAX 100

struct Book {
    char id[20];
    char title[100];
    char author[50];
    float price;
    char category[50];
};

void inputBooks(struct Book books[], int *n) {
    printf("Nhap so luong sach: ");
    scanf("%d", n);
    getchar();
    for (int i = 0; i < *n; i++) {
        printf("\nNhap thong tin sach thu %d:\n", i + 1);
        printf("Ma sach: ");
        fgets(books[i].id, sizeof(books[i].id), stdin);
        books[i].id[strcspn(books[i].id, "\n")] = '\0';

        printf("Ten sach: ");
        fgets(books[i].title, sizeof(books[i].title), stdin);
        books[i].title[strcspn(books[i].title, "\n")] = '\0';

        printf("Tac gia: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';

        printf("Gia tien: ");
        scanf("%f", &books[i].price);
        getchar();

        printf("The loai: ");
        fgets(books[i].category, sizeof(books[i].category), stdin);
        books[i].category[strcspn(books[i].category, "\n")] = '\0';
    }
}

void displayBooks(struct Book books[], int n) {
    if (n == 0) {
        printf("\nDanh sach rong!\n");
        return;
    }
    printf("\n--- Danh sach sach ---\n");
    for (int i = 0; i < n; i++) {
        printf("\nSach %d:\n", i + 1);
        printf("Ma sach: %s\n", books[i].id);
        printf("Ten sach: %s\n", books[i].title);
        printf("Tac gia: %s\n", books[i].author);
        printf("Gia tien: %.2f\n", books[i].price);
        printf("The loai: %s\n", books[i].category);
    }
}

void addBook(struct Book books[], int *n) {
    int pos;
    printf("Nhap vi tri muon them (0 den %d): ", *n);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *n; i > pos; i--) {
        books[i] = books[i - 1];
    }

    printf("\nNhap thong tin sach moi:\n");
    printf("Ma sach: ");
    fgets(books[pos].id, sizeof(books[pos].id), stdin);
    books[pos].id[strcspn(books[pos].id, "\n")] = '\0';

    printf("Ten sach: ");
    fgets(books[pos].title, sizeof(books[pos].title), stdin);
    books[pos].title[strcspn(books[pos].title, "\n")] = '\0';

    printf("Tac gia: ");
    fgets(books[pos].author, sizeof(books[pos].author), stdin);
    books[pos].author[strcspn(books[pos].author, "\n")] = '\0';

    printf("Gia tien: ");
    scanf("%f", &books[pos].price);
    getchar();

    printf("The loai: ");
    fgets(books[pos].category, sizeof(books[pos].category), stdin);
    books[pos].category[strcspn(books[pos].category, "\n")] = '\0';

    (*n)++;
}

void deleteBook(struct Book books[], int *n) {
    char id[20];
    printf("Nhap ma sach can xoa: ");
    getchar();
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    for (int i = 0; i < *n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            for (int j = i; j < *n - 1; j++) {
                books[j] = books[j + 1];
            }
            (*n)--;
            printf("Da xoa sach co ma %s\n", id);
            return;
        }
    }
    printf("Khong tim thay sach co ma %s\n", id);
}

void updateBook(struct Book books[], int n) {
    char id[20];
    printf("Nhap ma sach can cap nhat: ");
    getchar();
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            printf("\nCap nhat thong tin sach:\n");

            printf("Ten sach moi: ");
            fgets(books[i].title, sizeof(books[i].title), stdin);
            books[i].title[strcspn(books[i].title, "\n")] = '\0';

            printf("Tac gia moi: ");
            fgets(books[i].author, sizeof(books[i].author), stdin);
            books[i].author[strcspn(books[i].author, "\n")] = '\0';

            printf("Gia tien moi: ");
            scanf("%f", &books[i].price);
            getchar();

            printf("The loai moi: ");
            fgets(books[i].category, sizeof(books[i].category), stdin);
            books[i].category[strcspn(books[i].category, "\n")] = '\0';

            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay sach co ma %s\n", id);
}

void sortBooks(struct Book books[], int n) {
    int choice;
    printf("\n1. Sap xep tang dan\n2. Sap xep giam dan\nChon: ");
    scanf("%d", &choice);

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((choice == 1 && books[i].price > books[j].price) ||
                (choice == 2 && books[i].price < books[j].price)) {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
    printf("Da sap xep sach!\n");
}

void searchBook(struct Book books[], int n) {
    char name[100];
    printf("Nhap ten sach can tim: ");
    getchar();
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';

    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strstr(books[i].title, name) != NULL) {
            printf("\nSach tim thay:\n");
            printf("Ma sach: %s\n", books[i].id);
            printf("Ten sach: %s\n", books[i].title);
            printf("Tac gia: %s\n", books[i].author);
            printf("Gia tien: %.2f\n", books[i].price);
            printf("The loai: %s\n", books[i].category);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay sach ten \"%s\".\n", name);
    }
}

int main() {
    struct Book books[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach theo ma sach\n");
        printf("6. Sap xep sach theo gia (tang/giam)\n");
        printf("7. Tim kiem sach theo ten sach\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputBooks(books, &n); break;
            case 2: displayBooks(books, n); break;
            case 3: addBook(books, &n); break;
            case 4: deleteBook(books, &n); break;
            case 5: updateBook(books, n); break;
            case 6: sortBooks(books, n); break;
            case 7: searchBook(books, n); break;
            case 8: printf("Thoat chuong trinh.\n"); break;
            default: printf("Lua chon khong hop le!\n");
        }
    } while (choice != 8);

    return 0;
}
