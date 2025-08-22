#include <stdio.h>
struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};
int main() {
    struct Student students[5];
    int i;
    for (i = 0; i < 5; i++) {
        printf("\nEnter information for student %d:\n", i + 1);
        getchar(); // clear buffer before fgets
        printf("Name: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        printf("Age: ");
        scanf("%d", &students[i].age);
        getchar(); // clear buffer again
        printf("Phone Number: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
    }
    printf("\n--- Student List ---\n");
    for (i = 0; i < 5; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Name: %s", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone Number: %s", students[i].phoneNumber);
    }
    return 0;
}
