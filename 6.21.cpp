#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void findStudent(struct Student students[], int size, char target[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(students[i].name, target) == 0) {
            printf("\n=== THONG TIN HOC SINH TIM THAY ===\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            return;
        }
    }
    printf("\nKhong tim thay hoc sinh!\n");
}

int main() {
    struct Student students[5];
    char searchName[50];

    for (int i = 0; i < 5; i++) {
        printf("Nhap ten hoc sinh %d: ", i + 1);
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = 0;

        printf("Nhap tuoi hoc sinh %d: ", i + 1);
        scanf("%d", &students[i].age);

        printf("Nhap diem trung binh hoc sinh %d: ", i + 1);
        scanf("%f", &students[i].grade);

        getchar();
    }

    printf("\nNhap ten hoc sinh can tim: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = 0;

    findStudent(students, 5, searchName);

    return 0;
}

	   


