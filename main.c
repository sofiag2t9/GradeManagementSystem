#include <stdio.h>

int main(void) {
    int choice; 

    while (1); 
    printf("Grade Management System\n");
    printf("1. Add Student\n");
    printf("2. View Grades\n");
    printf("3. Exit\n"); 
    printf("Enter choice: "); 
    scanf("%d", &choice);

    if (choice == 3) {
        printf("Thank you for using Grade Management System. Goodbye!"); 
        return 0;
    }

    return 0; 
}
