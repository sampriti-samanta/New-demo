#include <stdio.h>

int isLeap(int year)
{
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        return 1;
    return 0;
}

int main()
{
    int year, month, days, day = 1;
    int i, j;

    int monthDays[] = {31,28,31,30,31,30,31,31,30,31,30,31};
    char *months[] = {"January","February","March","April","May","June",
                       "July","August","September","October","November","December"};

    printf("Enter year: ");
    scanf("%d", &year);

    printf("Enter month (1-12): ");
    scanf("%d", &month);

    if (month == 2 && isLeap(year))
        monthDays[1] = 29;

    days = monthDays[month - 1];

    int y = year - 1;
    int totalDays = y * 365 + y / 4 - y / 100 + y / 400;

    for (i = 0; i < month - 1; i++)
        totalDays += monthDays[i];

    day = (totalDays + 1) % 7;

    printf("\n  %s %d\n", months[month - 1], year);
    printf("Sun Mon Tue Wed Thu Fri Sat\n");

    for (i = 0; i < day; i++)
        printf("    ");

    for (j = 1; j <= days; j++)
    {
        printf("%3d ", j);
        if ((j + day) % 7 == 0)
            printf("\n");
    }

    return 0;
}

