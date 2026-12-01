#include <stdio.h>

#define N 1000 // enough length for testing

/* function prototypes are here */
void invert(char dst[], const char src[]);

int main()
{
	char result [N];

	/* You shouldnt need to do any logic in main function. 
	 * Your function must satisfy ALL possible test cases below. 
	 * You may add your own test cases, but do NOT remove my test cases. */

	/* Test Cases: */
	invert(result, "Hello World There!");
	printf("%s\n", result); //hELLO wORLD tHERE!

	invert(result, "Salam, Baku.");
	printf("%s\n", result); //sALAM, bAKU.

	invert(result, "HolA OlyA ^^");
	printf("%s\n", result); //hOLa oLYa ^^

	return 0;
}

// You fill in here
void invert(char dst[], const char src[])
{
	int i = 0;

	while (src[i] != '\0')
	{
		char c = src[i];

		if (c >= 'a' && c <= 'z')
			dst[i] = c - 32;
		else if (c >= 'A' && c <= 'Z')
			dst[i] = c + 32;
		else
			dst[i] = c;

		i++;
	}

	dst[i] = '\0';
}
