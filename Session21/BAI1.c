#include <stdio.h>
#include <string.h>
struct Car {
    char model[50];
    int year;
    float price;
};

int main() {
    struct Car myCar;
    strcpy(myCar.model, "Toyota Camry");
    myCar.year = 2023;
    myCar.price = 850000000;

    printf("%s\n", myCar.model);
    printf("%d\n", myCar.year);
    printf("%.2f\n", myCar.price);

    return 0;
}
