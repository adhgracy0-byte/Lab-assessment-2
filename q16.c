#include <stdio.h>
int main() 
{
    int num, temp, digit, sum = 0;
    printf("Enter an integer: ");
    scanf("%d", &num);
    temp = num;
    // Ignore the sign: if the number is negative, make it positive
    if (temp < 0)
    {
        temp = -temp;
    }
    while (temp > 0)
      {
        digit = temp % 10;   // Get the last digit
        sum = sum + digit;   // Add it to sum
        temp = temp / 10;    // Remove the last digit
    }
    // Display the result
    printf("Sum of digits of %d = %d\n", num, sum);
    return 0;
}
