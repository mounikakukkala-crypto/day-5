#include <stdio.h>

int main(void) {
    int age;
    char gender;      // 'M' or 'F'
    int health;       // 1 = Healthy, 0 = Unhealthy
    double premium = 0.0;
    int eligible = 1; // assume eligible until proven otherwise

    // Accept inputs
    printf("Enter age: ");
    if (scanf("%d", &age) != 1) return 0;
    printf("Enter gender (M/F): ");
    // skip whitespace then read a char
    if (scanf(" %c", &gender) != 1) return 0;
    printf("Health condition (1=Healthy, 0=Unhealthy): ");
    if (scanf("%d", &health) != 1) return 0;

    // Determine base premium and eligibility
    if (age < 25) {
        if (health == 1) premium = 5000;
        else { // unhealthy and <25 -> not eligible per "Only if healthy"
            eligible = 0;
        }
    } else if (age <= 40) { // 25-40
        if (health == 1) premium = 7000;
        else premium = 9500;
    } else if (age <= 60) { // 41-60
        if (health == 1) premium = 10000;
        else premium = 13000;
    } else { // age > 60
        if (health == 1) premium = 15000;
        else { // unhealthy and above 60 -> Not eligible
            eligible = 0;
        }
    }

    // If not eligible, print message and exit
    if (!eligible) {
        printf("\nCustomer Details:\n");
        printf("Age: %d\n", age);
        printf("Gender: %c\n", gender);
        printf("Health: %s\n", (health == 1) ? "Healthy" : "Unhealthy");
        printf("Status: Not Eligible for Insurance\n");
        return 0;
    }

    // Apply female discount (10%) if gender is 'F' or 'f'
    if (gender == 'F' || gender == 'f') {
        premium = premium * 0.90; // 10% discount
    }

    // Display final details
    printf("\nCustomer Details:\n");
    printf("Age: %d\n", age);
    printf("Gender: %c\n", gender);
    printf("Health: %s\n", (health == 1) ? "Healthy" : "Unhealthy");
    printf("Final Premium: %.2f\n", premium);

    return 0;
}