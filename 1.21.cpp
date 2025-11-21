#include <stdio.h>
#include <string.h>

struct Car {
    char model[50];
    int year;
    float price;
};

int main() {
    struct Car myCar;

    printf("Nhap mau xe: ");
    fgets(myCar.model, sizeof(myCar.model), stdin);
    myCar.model[strcspn(myCar.model, "\n")] = 0;

    printf("Nhap nam san xuat: ");
    scanf("%d", &myCar.year);

    printf("Nhap gia xe: ");
    scanf("%f", &myCar.price);

    printf("\n===== THONG TIN XE =====\n");
    printf("Mau xe: %s\n", myCar.model);
    printf("Nam san xuat: %d\n", myCar.year);
    printf("Gia xe: %.2f\n", myCar.price);

    return 0;
}

	   


