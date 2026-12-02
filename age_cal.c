#include <stdio.h>
#include <time.h>

struct Date {
    int day;
    int month;
    int year;
};

// Function to calculate age
void calculateAge(struct Date birth, struct Date current) {
    int days, months, years;

    int monthDays[] = {31,28,31,30,31,30,31,31,30,31,30,31};

    // Adjust days
    if (birth.day > current.day) {
        current.month--;
        current.day += monthDays[birth.month - 1];
    }

    days = current.day - birth.day;

    // Adjust months
    if (birth.month > current.month) {
        current.year--;
        current.month += 12;
    }

    months = current.month - birth.month;
    years = current.year - birth.year;

    printf("\nYour Age is: %d Years, %d Months, %d Days\n", years, months, days);
}

int main() {
    struct Date birth, current;

    // Input DOB
    printf("Enter your Date of Birth (DD MM YYYY): ");
    scanf("%d %d %d", &birth.day, &birth.month, &birth.year);

    // Get current date using system time
    time_t t = time(NULL);
    struct tm tm = *localtime(&t);

    current.day = tm.tm_mday;
    current.month = tm.tm_mon + 1;
    current.year = tm.tm_year + 1900;

    printf("Current Date: %d-%d-%d\n", current.day, current.month, current.year);

    calculateAge(birth, current);

    return 0;
}