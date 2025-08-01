/*#include <stdio.h>
#include <string.h>
#include <limits.h>
#define SIZE 64

void reverse(char s[]);
void itoa(int n, char s[]);

int main()
{
	int n;
	char s[SIZE];

	n = INT_MIN;
	itoa(n, s);
	printf("%s\n", s);

	return 0;
}

void reverse(char s[])
{
	int c, i, j;

	for (i = 0, j = strlen(s)-1; i < j; i++, j--) {
		c = s[i];
		s[i] = s[j];
		s[j] = c;
	}
}

void itoa (int n, char s[])
{
	int i, sign;

	if ((sign = n) < 0)
		n = -n;

	i = 0;
	do {
		s[i++] = (unsigned)n % 10 + '0';
	} while ((n = (unsigned)n / 10) > 0);
	if (sign  < 0)
		s[i++] = '-';
	s[i] = '\0';
	reverse(s);
}*/
