#include <stdio.h>

struct Student {
    char name [50];
    int grade; 
}; 

int main(void) {
    struct Student inputted_students[50];
    int choice; 
    int count = 0; 

    while (1) {
        printf("Grade Management System\n");
        printf("1. Add Student\n");
        printf("2. View Grades\n");
        printf("3. Exit\n"); 
        printf("Enter a choice (1-3): "); 
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter student name: "); 
            scanf("%s", &inputted_students[count].name);

            printf("Enter grade: "); 
            scanf("%d", &inputted_students[count].grade); 

            printf("Student added!\n");
            count++; 
        } else if (choice == 2) {
            printf("\n----Students----\n");
            for (int i = 0; i < count; i++) {
                printf("%s: %d\n", inputted_students[count].name, inputted_students[count].grade);
            }
        } else if (choice == 3) {
            printf("Thank you for using Grade Management System. You have successfully exited the program!"); 
            return 0;
        }
        
    }
    return 0; 
}
