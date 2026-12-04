#include <stdio.h>
int main() 
{
    char ch;
    printf("Enter an English letter: ");
    scanf(" %c", &ch);
    if (ch >= 'A' && ch <= 'Z') 
    {
        printf("Converted character: %c\n", ch + 32);
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        printf("Converted character: %c\n", ch - 32);
    } 
    else
    {
        printf("Invalid.\n");
    }
    return 0;
}
