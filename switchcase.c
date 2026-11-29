#include <stdio.h>

int main()
{
    int day, month, year;
    int total = 0, i, leap;
    int days[] = {31, 28, 31, 30, 31, 30,
                  31, 31, 30, 31, 30, 31};

    printf("Enter date (DD MM YYYY): ");
    scanf("%d %d %d", &day, &month, &year);

    // Check leap year
    leap = (year % 400 == 0 ||
           (year % 4 == 0 && year % 100 != 0));

    if (leap)
        days[1] = 29;

    // Validate date
    if (month < 1 || month > 12 ||
        day < 1 || day > days[month - 1])
    {
        printf("Invalid date!");
        return 0;
    }

    // Calculate total days
    for (i = 1; i < month; i++)
        total += days[i - 1];

    total += day;

    // Calculate weekday using Zeller-like year offset
    int y = year - 1;
    total += y * 365 + y / 4 - y / 100 + y / 400;

    switch (total % 7)
    {
        case 0:
            printf("Sunday");
            break;
        case 1:
            printf("Monday");
            break;
        case 2:
            printf("Tuesday");
            break;
        case 3:
            printf("Wednesday");
            break;
        case 4:
            printf("Thursday");
            break;
        case 5:
            printf("Friday");
            break;
        case 6:
            printf("Saturday");
            break;
    }

    return 0;
}