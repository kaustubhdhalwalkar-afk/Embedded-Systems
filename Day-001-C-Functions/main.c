
#include <stdio.h>
#include "calculator.h"

int main(void)
{
    int choice;
    float num1, num2;

    do
    {
        printf("\n========== C CALCULATOR ==========\n");

        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 4)
        {
            printf("Enter the number 1: ");
            scanf("%f", &num1);

            printf("Enter the number 2: ");
            scanf("%f", &num2);

            if (choice == 4 && num2 == 0)
            {
                printf("Number can't be divided by 0.\n");
                continue;
            }
        }
        else if (choice == 5)
        {
            printf("Calculator closed successfully.\n");
        }
        else
        {
            printf("Invalid Choice.\n");
        }

        switch (choice)
        {
            case 1:
                printf("Addition = %.2f\n", add(num1, num2));
                break;

            case 2:
                printf("Subtraction = %.2f\n", subtract(num1, num2));
                break;

            case 3:
                printf("Multiplication = %.2f\n", multiply(num1, num2));
                break;

            case 4:
                printf("Division = %.2f\n", divide(num1, num2));
                break;
        }

    } while (choice != 5);

    return 0;
}
