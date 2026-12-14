#include <stdio.h>

// Define the blueprint for a custom student record
struct Student {
    int id;
    char grade;
    char name[20];
};

int main() {
    // Create and initialize three student records
    struct Student s1 = {101, 'A', "Ashim"};
    struct Student s2 = {102, 'B', "Ram"};
    struct Student s3 = {103, 'A', "Hari"};

    // Display student details
    printf("--- Student Details ---\n");

    printf("ID: %d, Name: %s, Grade: %c\n", s1.id, s1.name, s1.grade);
    printf("ID: %d, Name: %s, Grade: %c\n", s2.id, s2.name, s2.grade);
    printf("ID: %d, Name: %s, Grade: %c\n", s3.id, s3.name, s3.grade);

    // Display memory sizes
    printf("Size of int id: %lu bytes\n", sizeof(s1.id));
    printf("Size of char grade: %lu bytes\n", sizeof(s1.grade));
    printf("Total Struct Size: %lu bytes\n", sizeof(s1));

    return 0;
}
