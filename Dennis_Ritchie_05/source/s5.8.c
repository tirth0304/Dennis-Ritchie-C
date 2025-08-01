/*calculate day of the year.Month, Day
* Author :Tirth Patel
* Created Date :14-03-2025
* File Name :s5.8.c
--------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdint.h>

static uint8_t daytab[2][13] = {
    {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}, /* 28 days Non-leap */
    {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}  /* 29 days Leap */
};

int32_t day_of_year(int32_t year, int32_t month, int32_t day);
void month_day(int32_t year, int32_t yearday);

void year_month_day(){

    int32_t day, mo, dat;
    printf("\t \t EX_05_08 \t \t \n");
    day = day_of_year(2004, 3, 11);
    printf("day of the year is :%d\n", day);
    month_day(2004, 71);
}

/* day_of_year: set day of year from month & day */
int32_t day_of_year(int32_t year, int32_t month, int32_t day)
{
    int32_t i, leap;

    leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);

    for (i = 1; i < month; i++)
        day += daytab[leap][i];

    return day;
}

/* month_day: set month, day from day of year */
void month_day(int32_t year, int32_t yearday)
{
    int32_t i, leap;

    leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);

    for (i = 1; yearday > daytab[leap][i]; i++)
        yearday -= daytab[leap][i];

    printf("Month: %d, Day: %d\n", i, yearday);
}
