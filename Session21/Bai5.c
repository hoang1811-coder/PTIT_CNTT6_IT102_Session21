#include <stdio.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {
    struct Product products[5];
    float totalValue = 0;

    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin san pham thu %d:\n", i + 1);
        getchar(); // loại bỏ ký tự '\n' còn lại trong bộ đệm

        printf("Nhap ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);

        printf("Nhap gia: ");
        scanf("%f", &products[i].price);

        printf("Nhap so luong: ");
        scanf("%d", &products[i].quantity);

        totalValue += products[i].price * products[i].quantity;
    }

    printf("\nTong gia tri cua tat ca san pham: %.2f\n", totalValue);

    return 0;
}
