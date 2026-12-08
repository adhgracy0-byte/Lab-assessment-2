#include <stdio.h>
int main() 
{
    int a, b, ch;
    printf("Select an operation:\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("5. Modulus (%%)\n");
    printf("Enter your choice (1 to 5): ");
    scanf("%d", &ch);
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    switch (ch)
      {
        case 1:
            printf("The sum of %d and %d is %d.", a, b, a + b);
            break;
        case 2:
            printf("The difference between %d and %d is %d.", a, b, a - b);
            break;
        case 3:
            printf("The product of %d and %d is %d.", a, b, a * b);
            break;
        case 4:
            if (b == 0)
                printf("Division by zero is not allowed.");
            else
                printf("The quotient of %d divided by %d is %.2f.", a, b, (float)a / b);
            break;
        case 5:
            if (b == 0)
            {
                printf("Modulus by zero is not allowed.");
            }
            else
            {
                printf("The remainder of %d divided by %d is %d.", a, b, a % b);
            }
            break;
        default:
            printf("Invalid choice. Please select a number between 1 and 5.");
    }

    return 0;
}

