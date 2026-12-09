#include <stdio.h>

int main() {
    int height_choice, weight_choice;
    float height, weight, height_in_meters, weight_in_kg, bmi;

    // 1. Choose and input Height
    printf("--- BMI Calculator ---\n");
    printf("Choose height unit:\n");
    printf("1. Meters (m)\n");
    printf("2. Centimeters (cm)\n");
    printf("3. Feet (ft)\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &height_choice);

    printf("Enter your height: ");
    scanf("%f", &height);

    // Convert height to meters
    if (height_choice == 1) {
        height_in_meters = height;
    } else if (height_choice == 2) {
        height_in_meters = height / 100.0;
    } else if (height_choice == 3) {
        height_in_meters = height * 0.3048;
    } else {
        printf("Invalid height choice! Exiting program.\n");
        return 1;
    }

    // 2. Choose and input Weight
    printf("\nChoose weight unit:\n");
    printf("1. Kilograms (kg)\n");
    printf("2. Pounds (lbs)\n");
    printf("Enter your choice (1-2): ");
    scanf("%d", &weight_choice);

    printf("Enter your weight: ");
    scanf("%f", &weight);

    // Convert weight to kilograms
    if (weight_choice == 1) {
        weight_in_kg = weight;
    } else if (weight_choice == 2) {
        weight_in_kg = weight * 0.453592;
    } else {
        printf("Invalid weight choice! Exiting program.\n");
        return 1;
    }

    // Prevent division by zero
    if (height_in_meters <= 0 || weight_in_kg <= 0) {
        printf("Height and weight must be greater than zero.\n");
        return 1;
    }

    // 3. Calculate BMI
    bmi = weight_in_kg / (height_in_meters * height_in_meters);

    // 4. Display Results and Health Situation
    printf("\nYour BMI is: %.2f\n", bmi);
    printf("Situation: ");

    if (bmi < 18.5) {
        printf("Underweight (Weak)\n");
    } else if (bmi >= 18.5 && bmi <= 24.9) {
        printf("Normal weight (Healthy)\n");
    } else if (bmi >= 25.0 && bmi <= 29.9) {
        printf("Overweight\n");
    } else {
        printf("Obese\n");
    }

    return 0;
}