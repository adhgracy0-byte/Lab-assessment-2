#include <stdio.h>
int main() 
{
    int n, i, s = 0;//s=sum
    scanf("%d", &n);
    for (i = 1; i < n; i++) 
    {
        if (n % i == 0)
        {
            s += i;
        }
    }
    if (n == s)
    {
        printf("Perfect Number");
    }
    else
    {
        printf("Not Perfect Number");
    }
    return 0;
}
