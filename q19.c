#include <stdio.h>
#include <math.h>
int main() 
{
    int n, i, d, s;
}
    for (n = 1; n <= 1000; n++)
      {
        d = 0;
        s = 0;
      }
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
            printf("%d ", n);
        }
    }

    return 0;
}
