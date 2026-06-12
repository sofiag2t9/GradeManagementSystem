#include <stdio.h>

struct Student {
    char name [50];
    int grade; 
}; 

int main(void) {
    struct Student s1; 
    int choice; 

    while (1); 
    printf("Grade Management System\n");
    printf("1. Add Student\n");
    printf("2. View Grades\n");
    printf("3. Exit\n"); 
    printf("Enter choice: "); 
    scanf("%d", &choice);

    if (choice == 3) {
        printf("Thank you for using Grade Management System. You have successfully exited the program!"); 
        return 0;
    }

    if (choice == 1) {
        printf("Enter student name: "); 
        scanf("%s", &s1.name);

        printf("Enter grade: "); 
        scanf("%d", &s1.grade); 

        printf("Student added!\n");
    }


    return 0; 
}
