#include <stdio.h>

int main() {
    float mark1, mark2, mark3, total, percentage;

    printf("Enter the marks for three subjects (out of 100): ");
    scanf("%f %f %f", &mark1, &mark2, &mark3);

    total = mark1 + mark2 + mark3;
    percentage = (total / 300.0) * 100;

    printf("Total Marks: %.2f / 300.00\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    return 0;
}
