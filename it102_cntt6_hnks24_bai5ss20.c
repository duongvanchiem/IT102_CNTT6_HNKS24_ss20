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
        {1, "Alice", 20, "123-456-7890"},
        {2, "Bob", 21, "234-567-8901"},
        {3, "Charlie", 22, "345-678-9012"},
        {4, "David", 23, "456-789-0123"},
        {5, "Eva", 24, "567-890-1234"}
    };
    int n = 5;
    int searchId, i, found = 0;
    printf("Enter student ID to edit: ");
    scanf("%d", &searchId);
    getchar();
    for (i = 0; i < n; i++) {
        if (students[i].id == searchId) {
            found = 1;
            printf("\nStudent found! Enter new information:\n");
            printf("New name: ");
            fgets(students[i].name, sizeof(students[i].name), stdin);
            printf("New age: ");
            scanf("%d", &students[i].age);

            break;
        }
    }

    if (!found) {
        printf("\nStudent not found!\n");
    }
    printf("\n--- Student List ---\n");
    for (i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s\n", students[i].phoneNumber);
    }
    return 0;
}
