#include <stdio.h>
#include <string.h>
#include <math.h>
#include <ctype.h>

void clearInputBuffer(void) {
    while (getchar() != '\n');
}

void toLowerCase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = tolower(str[i]);
    }
}

void showColorTable(void) {
    printf("\nAvailable resistor colors:\n");
    printf("black(0), brown(1), red(2), orange(3), yellow(4)\n");
    printf("green(5), blue(6), violet(7), grey(8), white(9)\n");
}

float seriesResistance(float r1, float r2) {
    return r1 + r2;
}

float parallelResistance(float r1, float r2) {
    return (r1 * r2) / (r1 + r2);
}

int getColorValue(char color[]) {
    char colors[10][10] = {
        "black", "brown", "red", "orange", "yellow",
        "green", "blue", "violet", "grey", "white"
    };

    for (int i = 0; i < 10; i++) {
        if (strcmp(color, colors[i]) == 0) {
            return i;
        }
    }

    return -1;
}

void calculateColorCodeResistance(void) {
    char color1[20], color2[20], multiplierColor[20];

    printf("\n--- Color Code Resistance Calculator ---\n");
    showColorTable();

    printf("\nEnter the first color band, first digit, e.g. red: ");
    scanf("%s", color1);

    printf("Enter the second color band, second digit, e.g. violet: ");
    scanf("%s", color2);

    printf("Enter the multiplier color band, e.g. yellow: ");
    scanf("%s", multiplierColor);

    toLowerCase(color1);
    toLowerCase(color2);
    toLowerCase(multiplierColor);

    int firstDigit = getColorValue(color1);
    int secondDigit = getColorValue(color2);
    int multiplier = getColorValue(multiplierColor);

    if (firstDigit == -1 || secondDigit == -1 || multiplier == -1) {
        printf("\nInvalid color entered. Please choose colors from the list above.\n");
        return;
    }

    int baseNumber = firstDigit * 10 + secondDigit;
    double resistance = baseNumber * pow(10, multiplier);

    printf("\n--- Result ---\n");
    printf("Color bands: %s, %s, %s\n", color1, color2, multiplierColor);
    printf("Base number: %d\n", baseNumber);
    printf("Calculation: %d * 10^%d\n", baseNumber, multiplier);
    printf("Final resistance: %.0f ohms\n", resistance);
}

void calculateSeriesResistance(void) {
    float r1, r2;

    printf("\n--- Series Resistance Calculator ---\n");

    printf("Enter first resistance in ohms: ");
    if (scanf("%f", &r1) != 1) {
        printf("Invalid input. Please enter a numeric value.\n");
        clearInputBuffer();
        return;
    }

    printf("Enter second resistance in ohms: ");
    if (scanf("%f", &r2) != 1) {
        printf("Invalid input. Please enter a numeric value.\n");
        clearInputBuffer();
        return;
    }

    if (r1 <= 0 || r2 <= 0) {
        printf("Resistance values must be positive.\n");
        return;
    }

    printf("\nEquivalent series resistance: %.2f ohms\n", seriesResistance(r1, r2));
}

void calculateParallelResistance(void) {
    float r1, r2;

    printf("\n--- Parallel Resistance Calculator ---\n");

    printf("Enter first resistance in ohms: ");
    if (scanf("%f", &r1) != 1) {
        printf("Invalid input. Please enter a numeric value.\n");
        clearInputBuffer();
        return;
    }

    printf("Enter second resistance in ohms: ");
    if (scanf("%f", &r2) != 1) {
        printf("Invalid input. Please enter a numeric value.\n");
        clearInputBuffer();
        return;
    }

    if (r1 <= 0 || r2 <= 0) {
        printf("Resistance values must be positive.\n");
        return;
    }

    printf("\nEquivalent parallel resistance: %.2f ohms\n", parallelResistance(r1, r2));
}

void showMenu(void) {
    printf("\n===== Resistor Calculator =====\n");
    printf("1. Calculate series resistance\n");
    printf("2. Calculate parallel resistance\n");
    printf("3. Calculate resistance using color codes\n");
    printf("0. Exit\n");
    printf("Enter your choice: ");
}

int main(void) {
    int choice;

    while (1) {
        showMenu();

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a menu number.\n");
            clearInputBuffer();
            continue;
        }

        switch (choice) {
            case 1:
                calculateSeriesResistance();
                break;
            case 2:
                calculateParallelResistance();
                break;
            case 3:
                calculateColorCodeResistance();
                break;
            case 0:
                printf("Exiting program...\n");
                return 0;
            default:
                printf("Invalid choice. Please select 0, 1, 2, or 3.\n");
        }
    }

    return 0;
}