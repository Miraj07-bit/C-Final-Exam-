// Student Management System


#include <stdio.h>

struct Student {
    int id;
    char name[50];
    float gpa;
};

// Function to display all students
void displayStudents(struct Student s[], int n) {
    int i;

    printf("\n--- All Students ---\n");

    for (i = 0; i < n; i++) {
        printf("\nID: %d", s[i].id);
        printf("\nName: %s", s[i].name);
        printf("\nGPA: %.2f\n", s[i].gpa);
    }
}

// Function to find the student with highest GPA
void highestGPA(struct Student s[], int n) {
    int i, maxIndex = 0;

    for (i = 1; i < n; i++) {
        if (s[i].gpa > s[maxIndex].gpa) {
            maxIndex = i;
        }
    }

    printf("\n--- Student with Highest GPA ---\n");
    printf("ID: %d\n", s[maxIndex].id);
    printf("Name: %s\n", s[maxIndex].name);
    printf("GPA: %.2f\n", s[maxIndex].gpa);
}

// Function to search student by ID
void searchById(struct Student s[], int n, int searchId) {
    int i, found = 0;

    for (i = 0; i < n; i++) {
        if (s[i].id == searchId) {
            printf("\n--- Student Found ---\n");
            printf("ID: %d\n", s[i].id);
            printf("Name: %s\n", s[i].name);
            printf("GPA: %.2f\n", s[i].gpa);

            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("\nStudent not found!\n");
    }
}

int main() {
    struct Student s[100];
    int n, i, searchId;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of students!\n");
        return 0;
    }

    // Taking input
    for (i = 0; i < n; i++) {
        printf("\nEnter information for student %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &s[i].id);

        printf("Enter Name: ");
        scanf("%49s", s[i].name);

        printf("Enter GPA: ");
        scanf("%f", &s[i].gpa);
    }

    // Calling functions
    displayStudents(s, n);

    highestGPA(s, n);

    printf("\nEnter ID to search: ");
    scanf("%d", &searchId);

    searchById(s, n, searchId);

    return 0;
}
