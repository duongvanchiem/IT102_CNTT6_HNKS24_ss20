#include <stdio.h>
struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student students[50]; // array with 50 elements
    int i;
    for (i = 0; i < 5; i++) {
        students[i].id = i + 1; // auto-increment ID starting from 1
        printf("\nEnter information for student %d:\n", students[i].id);
        getchar(); // clear buffer before fgets
        printf("Name: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        printf("Age: ");
        scanf("%d", &students[i].age);
        getchar(); // clear buffer
        printf("Phone Number: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
    }
    printf("\n--- Student List ---\n");
    for (i = 0; i < 5; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s", students[i].phoneNumber);
    }
    return 0;
}
