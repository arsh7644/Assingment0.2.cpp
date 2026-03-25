#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    float average = (float)(num1 + num2) / 2;

    printf("The accurate average is: %.2f\n", average);

    return 0;
}
