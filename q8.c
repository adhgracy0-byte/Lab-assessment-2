#include <stdio.h>
int main()
{
    int month, year, days;
    printf("Enter month number and year: ");
    scanf("%d%d", &month, &year);
    switch(month)
    {
        case 1: printf("January\n"); days=31; break;
        case 2: printf("February\n");
            if((year%400==0)||(year%4==0 && year%100!=0))
            {
                days=29;
            }
            else
            {
                days=28;
            }
            break;
            case 3: printf("March\n"); days=31; break;
            case 4: printf("April\n"); days=30; break;
            case 5: printf("May\n"); days=31; break;
            case 6: printf("June\n"); days=30; break;
            case 7: printf("July\n"); days=31; break;
            case 8: printf("August\n"); days=31; break;
            case 9: printf("September\n"); days=30; break;
            case 10: printf("October\n"); days=31; break;
            case 11: printf("November\n"); days=30; break;
            case 12: printf("December\n"); days=31; break;
            default: printf("Invalid Month");
            return 0;
    }
    printf("Days = %d", days);
    return 0;
}
