#include <stdio.h>

// Define the blueprint for a custom student record
struct Student {
    int id;
    char name[20];
    char address[30];
    char grade;
    float marks;
};

int main() {

    // 1. Create and initialize 10 students
    struct Student s1[10] = {
        {101, "Ram", "Kathmandu", 'A', 90.5},
        {102, "Sita", "Pokhara", 'B', 78.5},
        {103, "Hari", "Lalitpur", 'A', 88.0},
        {104, "Gita", "Bhaktapur", 'B', 75.5},
        {105, "Ramesh", "Chitwan", 'A', 92.0},
        {106, "Sunita", "Dharan", 'C', 65.5},
        {107, "Bikash", "Butwal", 'B', 80.0},
        {108, "Anisha", "Biratnagar", 'A', 95.0},
        {109, "Suman", "Hetauda", 'B', 82.5},
        {110, "Prakash", "Janakpur", 'C', 68.0}
    };

    // 2. READ & WRITE OPERATIONS (Using the dot operator)
    for (int i = 0; i < 10; i++) {

        printf("\n--- Student %d Details ---\n", i + 1);
        printf("ID: %d\n", s1[i].id);
        printf("Name: %s\n", s1[i].name);
        printf("Address: %s\n", s1[i].address);
        printf("Grade: %c\n", s1[i].grade);
        printf("Marks: %.2f\n", s1[i].marks);

    }

    // 3. Memory Architecture Proof
    printf("\nSize of int id: %lu bytes\n", sizeof(s1[0].id));
    printf("Size of char grade: %lu byte\n", sizeof(s1[0].grade));
	    printf("Size of name: %lu bytes\n", sizeof(s1[0].name));
    printf("Size of address: %lu bytes\n", sizeof(s1[0].address));
    printf("Size of float marks: %lu bytes\n", sizeof(s1[0].marks));

    printf("Total Struct Size: %lu bytes\n", sizeof(s1[0]));
    printf("Total Size of 10 Students: %lu bytes\n", sizeof(s1));

    return 0;
}
