#include <stdio.h>
#include <stdlib.h>

int main() {
    int choice;
    int a, b, result;
    int num, i, fact = 1;

    do {
        system("cls");   // For Windows (use "clear" in Linux)

        printf("\n=================================\n");
        printf("        ADVANCED MENU PROGRAM\n");
        printf("=================================\n");
        printf("1. Say Hello\n");
        printf("2. Print Numbers (1-10)\n");
        printf("3. Addition Calculator\n");
        printf("4. Multiplication Table\n");
        printf("5. Factorial of a Number\n");
        printf("6. Exit\n");
        printf("=================================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("\nHello! Welcome to the C Menu Program.\n");
                break;

            case 2:
                printf("\nNumbers from 1 to 10:\n");
                for(i = 1; i <= 10; i++) {
                    printf("%d ", i);
                }
                printf("\n");
                break;

            case 3:
                printf("\nEnter two numbers: ");
                scanf("%d %d", &a, &b);
                result = a + b;
                printf("Result = %d\n", result);
                break;

            case 4:
                printf("\nEnter a number for table: ");
                scanf("%d", &num);

                printf("\nMultiplication Table of %d:\n", num);
                for(i = 1; i <= 10; i++) {
                    printf("%d x %d = %d\n", num, i, num * i);
                }
                break;

            case 5:
                printf("\nEnter a number: ");
                scanf("%d", &num);

                fact = 1;
                for(i = 1; i <= num; i++) {
                    fact = fact * i;
                }

                printf("Factorial of %d = %d\n", num, fact);
                break;

            case 6:
                printf("\nExiting Program...\n");
                break;

            default:
                printf("\nInvalid Choice! Try again.\n");
        }

        if(choice != 6) {
            printf("\nPress Enter to continue...");
            getchar();
            getchar();
        }

    } while(choice != 6);

    return 0;
}
