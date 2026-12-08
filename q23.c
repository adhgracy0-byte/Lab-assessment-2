#include <stdio.h>
#include <math.h>
int main() 
{
    int n, i;
    float x, s1 = 0, s2 = 0;
    printf("Enter n and x: ");
    scanf("%d %f", &n, &x);
    // (a) 1 + 1/2 + 1/3 + ... + 1/n
    for (i = 1; i <= n; i++) 
    {
        s1 = s1 + 1.0 / i;
    }
    // (b) 1 + x + x^2 + ... + x^n
    for (i = 0; i <= n; i++) 
    {
        s2 = s2 + pow(x, i);
    }
    printf("Sum (a) = %.2f\n", s1);
    printf("Sum (b) = %.2f\n", s2);
    return 0;
}
