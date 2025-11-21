#include <stdio.h>
#include <string.h>

struct SinhVien {
    char name[50];
    int age;
    float lop;
};

int main() {
    struct SinhVien sinhvien1;

    printf("Nhap ten sinh vien: ");
    fgets(sinhvien1.name, sizeof(sinhvien1.name), stdin);
    sinhvien1.name[strcspn(sinhvien1.name, "\n")] = 0;

    printf("Nhap tuoi: ");
    scanf("%d", &sinhvien1.age);

    printf("Nhap diem trung binh: ");
    scanf("%f", &sinhvien1.lop);

    printf("\n===== THONG TIN SINH VIEN =====\n");
    printf("Ten: %s\n", sinhvien1.name);
    printf("Tuoi: %d\n", sinhvien1.age);
    printf("Diem trung binh: %.2f\n", sinhvien1.lop);

    return 0;
}

	   


