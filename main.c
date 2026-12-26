
#include <stdio.h>

int main()
{
    int choice;
    float temperature, result;

    printf("===== TEMPERATURE CONVERTER =====\n");
    printf("1. Celsius to Fahrenheit\n");
    printf("2. Fahrenheit to Celsius\n");
    printf("3. Celsius to Kelvin\n");
    printf("4. Kelvin to Celsius\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &temperature);

        result = (temperature * 9 / 5) + 32;
        printf("Temperature in Fahrenheit = %.2f F\n", result);
    }
    else if (choice == 2)
    {
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f", &temperature);

        result = (temperature - 32) * 5 / 9;
        printf("Temperature in Celsius = %.2f C\n", result);
    }
    else if (choice == 3)
    {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &temperature);

        result = temperature + 273.15;
        printf("Temperature in Kelvin = %.2f K\n", result);
    }
    else if (choice == 4)
    {
        printf("Enter temperature in Kelvin: ");
        scanf("%f", &temperature);

        if (temperature < 0)
        {
            printf("Invalid Kelvin temperature!\n");
        }
        else
        {
            result = temperature - 273.15;
            printf("Temperature in Celsius = %.2f C\n", result);
        }
    }
    else
    {
        printf("Invalid Choice!\n");
    }

    return 0;
}
