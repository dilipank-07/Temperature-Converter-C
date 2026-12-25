#include <stdio.h>

int main()
{
    int choice;
    float temperature, result;

    printf("===== TEMPERATURE CONVERTER =====\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter the temperature: ");
    scanf("%f", &temperature);

    if (choice == 1)
    {
        result = (temperature * 9.0 / 5.0) + 32;
        printf("Temperature in Fahrenheit = %.2f F\n", result);
    }
    else if (choice == 2)
    {
        result = (temperature - 32) * 5.0 / 9.0;
        printf("Temperature in Celsius = %.2f C\n", result);
    }
    else
    {
        printf("Invalid choice!\n");
    }

    return 0;
}
