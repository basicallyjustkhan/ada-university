#include <stdio.h>

#define N 1000 // enough length for testing

/* function prototypes are here */
void extractText(char dst[], const char src[]);

int main()
{
	char result [N];

	/* You shouldnt need to do any logic in main function. 
	 * Your function must satisfy ALL possible test cases below. 
	 * You may add your own test cases, but do NOT remove my test cases. */

	/* Test Cases: */
	extractText(result, "He had 3 friends back in 2012.");
	printf("%s\n", result); //He had friends back in.

	extractText(result, "4 Friends + 4 emenies equals at least 5 Friends");
	printf("%s\n", result); //Friends + enemies equals at least Friends

	return 0;
}

// You fill in here
void extractText(char dst[], const char src[])
{
	int i = 0, j = 0;
	int lastWasSpace = 1;
	int hadDigit = 0;

	while (src[i] != '\0')
	{
		char c = src[i];

		if (c >= '0' && c <= '9')
		{
			hadDigit = 1;
		}
		else if (c == ' ' || c == '\t' || c == '\n' || c == '\r' || c == '\v' || c == '\f')
		{
			if (!lastWasSpace)
			{
				dst[j++] = ' ';
				lastWasSpace = 1;
			}
			hadDigit = 0;
		}
		else
		{
			int isLetter = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');

			if (hadDigit && !isLetter && j > 0 && dst[j - 1] == ' ')
				j--;

			dst[j++] = c;
			lastWasSpace = 0;
			hadDigit = 0;
		}

		i++;
	}

	if (j > 0 && dst[j - 1] == ' ')
		j--;

	dst[j] = '\0';
}