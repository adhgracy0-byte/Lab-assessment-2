#include <stdio.h>
#include <math.h>
int main() 
{
    int n, i;//n=number, i=loop, x=variable, s1=sum1, s2=sum2
    float x, s1 = 0, s2 = 0;
}
    scanf("%d %f", &n, &x);
    // (a) 1 + 1/2 + ... + 1/n
    for (i = 1; i <= n; i++)
      {
        s1 += 1.0 / i;
      }
    // (b) 1 + x + x^2 + ... + x^n
    for (i = 0; i <= n; i++)
      {
        s2 += pow(x, i);
      }
    printf("Sum (a) = %.2f\nSum (b) = %.2f", s1, s2);
    return 0;
}
