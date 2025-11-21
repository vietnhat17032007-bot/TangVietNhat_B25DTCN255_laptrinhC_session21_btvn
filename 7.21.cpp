#include <stdio.h>
#include <string.h>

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
        printf("\nNhap ma sach: ");
        fgets(books[i].id, sizeof(books[i].id), stdin);
        books[i].id[strcspn(books[i].id, "\n")] = 0;

        printf("Nhap ten sach: ");
        fgets(books[i].title, sizeof(books[i].title), stdin);
        books[i].title[strcspn(books[i].title, "\n")] = 0;

        printf("Nhap tac gia: ");
        fgets(books[i].author, sizeof(books[i].author), stdin);
        books[i].author[strcspn(books[i].author, "\n")] = 0;

        printf("Nhap gia tien: ");
        scanf("%f", &books[i].price);
        getchar();

        printf("Nhap the loai: ");
        fgets(books[i].category, sizeof(books[i].category), stdin);
        books[i].category[strcspn(books[i].category, "\n")] = 0;
    }
}

void displayBooks(struct Book books[], int n) {
    printf("\n===== DANH SACH SACH =====\n");
    for (int i = 0; i < n; i++) {
        printf("\nSach %d:\n", i + 1);
        printf("Ma: %s\n", books[i].id);
        printf("Ten: %s\n", books[i].title);
        printf("Tac gia: %s\n", books[i].author);
        printf("Gia: %.2f\n", books[i].price);
        printf("The loai: %s\n", books[i].category);
    }
}

void addBookAtPosition(struct Book books[], int *n) {
    int pos;
    printf("Nhap vi tri muon chen: ");
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > *n) return;

    for (int i = *n; i > pos; i--) {
        books[i] = books[i - 1];
    }

    printf("Nhap ma sach: ");
    fgets(books[pos].id, sizeof(books[pos].id), stdin);
    books[pos].id[strcspn(books[pos].id, "\n")] = 0;

    printf("Nhap ten sach: ");
    fgets(books[pos].title, sizeof(books[pos].title), stdin);
    books[pos].title[strcspn(books[pos].title, "\n")] = 0;

    printf("Nhap tac gia: ");
    fgets(books[pos].author, sizeof(books[pos].author), stdin);
    books[pos].author[strcspn(books[pos].author, "\n")] = 0;

    printf("Nhap gia tien: ");
    scanf("%f", &books[pos].price);
    getchar();

    printf("Nhap the loai: ");
    fgets(books[pos].category, sizeof(books[pos].category), stdin);
    books[pos].category[strcspn(books[pos].category, "\n")] = 0;

    (*n)++;
}

void deleteBook(struct Book books[], int *n) {
    char id[20];
    printf("Nhap ma sach muon xoa: ");
    getchar();
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = 0;

    for (int i = 0; i < *n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            for (int j = i; j < *n - 1; j++)
                books[j] = books[j + 1];
            (*n)--;
            return;
        }
    }
}

void updateBook(struct Book books[], int n) {
    char id[20];
    printf("Nhap ma sach muon cap nhat: ");
    getchar();
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = 0;

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].id, id) == 0) {
            printf("Nhap ten sach moi: ");
            fgets(books[i].title, sizeof(books[i].title), stdin);
            books[i].title[strcspn(books[i].title, "\n")] = 0;

            printf("Nhap tac gia moi: ");
            fgets(books[i].author, sizeof(books[i].author), stdin);
            books[i].author[strcspn(books[i].author, "\n")] = 0;

            printf("Nhap gia moi: ");
            scanf("%f", &books[i].price);
            getchar();

            printf("Nhap the loai moi: ");
            fgets(books[i].category, sizeof(books[i].category), stdin);
            books[i].category[strcspn(books[i].category, "\n")] = 0;
            return;
        }
    }
}

void sortByPrice(struct Book books[], int n, int ascending) {
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if ((ascending && books[i].price > books[j].price) || 
               (!ascending && books[i].price < books[j].price)) {
                struct Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
}

void searchByTitle(struct Book books[], int n) {
    char title[100];
    printf("Nhap ten sach can tim: ");
    getchar();
    fgets(title, sizeof(title), stdin);
    title[strcspn(title, "\n")] = 0;

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].title, title) == 0) {
            printf("\nMa: %s\nTen: %s\nTac gia: %s\nGia: %.2f\nThe loai: %s\n",
                   books[i].id, books[i].title, books[i].author, books[i].price, books[i].category);
            return;
        }
    }
}

int main() {
    struct Book books[100];
    int n = 0, choice;

    while (1) {
        printf("\n===== MENU =====\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach theo ma sach\n");
        printf("6. Sap xep sach theo gia (1:tang, 2:giam)\n");
        printf("7. Tim kiem sach theo ten\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: inputBooks(books, &n); break;
            case 2: displayBooks(books, n); break;
            case 3: addBookAtPosition(books, &n); break;
            case 4: deleteBook(books, &n); break;
            case 5: updateBook(books, n); break;
            case 6: {
                int opt;
                printf("1. Tang\n2. Giam\nChon: ");
                scanf("%d", &opt);
                sortByPrice(books, n, opt == 1);
                break;
            }
            case 7: searchByTitle(books, n); break;
            case 8: return 0;
        }
    }
}

	   


