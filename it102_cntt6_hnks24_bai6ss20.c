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
    printf("\nEnter information for new student:\n");
    students[n].id = n + 1;
    getchar();
    printf("Name: ");
    fgets(students[n].name, sizeof(students[n].name), stdin);
    printf("Age: ");
    scanf("%d", &students[n].age);
    getchar(); // clear buffer
    printf("Phone Number: ");
    fgets(students[n].phoneNumber, sizeof(students[n].phoneNumber), stdin);
    n++;
    printf("\n--- Student List ---\n");
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s", students[i].phoneNumber);
    }

    return 0;
}
