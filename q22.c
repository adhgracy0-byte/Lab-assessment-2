#include <stdio.h>
int main()
{
    int n, temp, d, f, s = 0;//n=number, d=digit, f=factorial, s=sum
    scanf("%d", &n);
    temp = n;
    while (temp > 0) 
    {
        d = temp % 10;
        f = 1;
    }
        while (d > 1)
          {
            f *= d;
            d--;
        }
        s += f;
        temp /= 10;
    }
    if (n == s)
    {
        printf("Strong");
    }
    else
    {
        printf("Not Strong");
    }
    return 0;
}
