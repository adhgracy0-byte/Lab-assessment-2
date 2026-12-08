#include <stdio.h>
#include <math.h>
int main() 
{
    int n, i, d = 0, s = 0;//d=digits
    scanf("%d", &n);
    for (i = n; i > 0; i /= 10)
      {
        d++;
      }
    for (i = n; i > 0; i /= 10)
      {
        s += pow(i % 10, d);
      }
   if (n == s)
{
    printf("Armstrong");
}
else
{
    printf("Not Armstrong");
}
return 0;
}
