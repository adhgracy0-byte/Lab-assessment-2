#include <stdio.h>
int main()
{
    int n, i, r = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (i = n; i > 0; i = i / 10)
      {
        r = r * 10 + (i % 10);
      }
    if (n == r)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not Palindrome");
    }
    return 0;
}
