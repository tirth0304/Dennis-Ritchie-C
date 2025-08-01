/*Rewrite the routines day_of_year and month_day with pointers instead of indexing.
* Author :Tirth Patel
* Created Date :14-03-2025
* File Name :s5.9.c
-----------------------------------------------------------------------------------------------------------------------------------------*/

#include <stdio.h>

//int day_of_yearr(int year, int month, int day);
void month_dayy(int year, int yearday, int *pmonth, int *pday);
void day_of_year(int year, int month, int day);

void day_of_yearrr()
{
	printf("\t \t EX_05_09 \t \t \n");
	int month, day; 
	month_dayy(2004, 71, &month, &day);	

	printf("Month is : %d and Month day is : %d \n", month, day);	
}

static char daytab[2][13] = {
	{0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31},
	{0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 31, 31}
};


// month_day: set month, day from day of year 
void month_dayy(int year, int yearday, int *pmonth, int *pday)
{
	int i, leap;

	leap = year%4 == 0 && year%100 != 0 || year%400 == 0;
	for(i = 1; yearday > *(*(daytab + leap) + i); i++)
		yearday -= *(*(daytab + leap) + i);

	*pmonth = i;
	*pday = yearday;
}
