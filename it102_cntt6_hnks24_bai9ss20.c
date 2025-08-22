#include <stdio.h>
#include <string.h>
struct Dish {
    int id;
    char name[50];
    float price;
};
int main() {
    struct Dish menu[100] = {
        {1, "Pho", 30000},
        {2, "Banh mi", 20000},
        {3, "Com tam", 40000},
        {4, "Bun bo Hue", 35000},
        {5, "Goi cuon", 25000}
    };
    int n = 5;
    int choice;
    do {
        printf("\n====== MENU ======\n");
        printf("1. Print all dishes\n");
        printf("2. Insert a dish at a given position\n");
        printf("3. Edit a dish at a given position\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        getchar(); 
        if (choice == 1) {
            printf("\n--- Dish List ---\n");
            for (int i = 0; i < n; i++) {
                printf("%d. id=%d, name=%s, price=%.2f\n",
                       i + 1, menu[i].id, menu[i].name, menu[i].price);
            }
        }
        else if (choice == 2) {
            int pos;
            printf("\nEnter position to insert (0 - %d): ", n);
            scanf("%d", &pos);
            getchar();
            if (pos < 0 || pos > n) {
                printf("Invalid position!\n");
            } else {
                for (int i = n; i > pos; i--) {
                    menu[i] = menu[i - 1];
                }
                menu[pos].id = n + 1;
                printf("Enter dish name: ");
                fgets(menu[pos].name, sizeof(menu[pos].name), stdin);
                menu[pos].name[strcspn(menu[pos].name, "\n")] = '\0';
                printf("Enter dish price: ");
                scanf("%f", &menu[pos].price);
                n++;
                printf("Dish inserted successfully!\n");
            }
        }
        else if (choice == 3) {
            int pos;
            printf("\nEnter position to edit (0 - %d): ", n - 1);
            scanf("%d", &pos);
            getchar();
            if (pos < 0 || pos >= n) {
                printf("Invalid position!\n");
            } else {
                printf("Editing dish at position %d:\n", pos);
                printf("Enter new dish name: ");
                fgets(menu[pos].name, sizeof(menu[pos].name), stdin);
                menu[pos].name[strcspn(menu[pos].name, "\n")] = '\0';

                printf("Enter new dish price: ");
                scanf("%f", &menu[pos].price);

                printf("Dish updated successfully!\n");
            }
        }
        else if (choice == 0) {
            printf("Exiting program...\n");
        }
        else {
            printf("Invalid choice!\n");
        }
    } while (choice != 0);
    return 0;
}
