#include <stdio.h>

int main(void)
{
    int choice;
    float celsius, fahrenheit;

    do
    {
        printf("\n===== TEMPERATURE CONVERTER =====\n");
        printf("1. Celsius to Fahrenheit\n");
        printf("2. Fahrenheit to Celsius\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter temperature in Celsius: ");
            scanf("%f", &celsius);

            fahrenheit = (celsius * 9.0f / 5.0f) + 32.0f;
            printf("Temperature in Fahrenheit: %.2f F\n", fahrenheit);
        }
        else if (choice == 2)
        {
            printf("Enter temperature in Fahrenheit: ");
            scanf("%f", &fahrenheit);

            celsius = (fahrenheit - 32.0f) * 5.0f / 9.0f;
            printf("Temperature in Celsius: %.2f C\n", celsius);
        }
        else if (choice == 3)
        {
            printf("Thank you. Program ended.\n");
        }
        else
        {
            printf("Invalid choice. Please try again.\n");
        }

    } while (choice != 3);

    return 0;
}
