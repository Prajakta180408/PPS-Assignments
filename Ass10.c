#include <stdio.h>

int isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int daysInMonth(int month, int year) {
    int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month == 2 && isLeapYear(year))
        return 29;
    return days[month - 1];
}

int firstDayOfYear(int year) {
    int y = year - 1;
    return (1 + 5 * (y % 4) + 4 * (y % 100) + 6 * (y % 400)) % 7;
}

int main() {
    const char *monthNames[] = {"January", "February", "March", "April",
                                "May", "June", "July", "August",
                                "September", "October", "November", "December"};
    int year, month, day, startDay;

    printf("Enter the year: ");
    scanf("%d", &year);

    startDay = firstDayOfYear(year);

    for (month = 1; month <= 12; month++) {
        printf("\n   ---- %s %d ----\n", monthNames[month - 1], year);
        printf("Sun Mon Tue Wed Thu Fri Sat\n");
        for (day = 0; day < startDay; day++)
            printf("    ");

        int total = daysInMonth(month, year);
        for (day = 1; day <= total; day++) {
            printf("%3d ", day);
            if ((day + startDay) % 7 == 0)
                printf("\n");
        }
        printf("\n");

        startDay = (startDay + total) % 7;
    }
    return 0;
}