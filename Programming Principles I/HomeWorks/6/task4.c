#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>

/* function prototypes are here */
bool isValidSchoolEmail(const char str[]);

int main()
{
	/* You shouldnt need to do any logic in main function. 
	 * Your function must satisfy ALL possible test cases below. 
	 * You may add your own test cases, but do NOT remove my test cases. */
	
	/* Test Cases: */
	printf("%d\n", isValidSchoolEmail("emil@ada.edu.az"));		// true (1)
	printf("%d\n", isValidSchoolEmail("tofig@qu.edu"));			// true (1)
	printf("%d\n", isValidSchoolEmail("gulam@qu.edudd"));		// false (0)
	printf("%d\n", isValidSchoolEmail("to@qu.edu"));			// false (0)
	printf("%d\n", isValidSchoolEmail("to?fig@qu.edu"));		// false (0)
	printf("%d\n", isValidSchoolEmail("eabbasov2019@ada.edu.tr")); // true (1)
	printf("%d\n", isValidSchoolEmail("eabbasov2019ada.edu.tr")); // false (0)

	return 0;
}

// You fill in here
bool isValidSchoolEmail(const char str[]) {
    int n = strlen(str);
    int at = -1;
    int atCount = 0;

    for (int i = 0; i < n; i++) {
        if (str[i] == '@') {
            at = i;
            atCount++;
        }
    }
    if (atCount != 1 || at < 3) {
        return false; // wrong number of @ or the ID is too short
    }

    if (!isalpha((unsigned char) str[0])) {
        return false; // doesn't start with a letter
    }
    int i = 0;
    while (i < at && (isalnum((unsigned char) str[i]) || str[i] == '_')) {
        i++;
    }
    if (i != at) {
        return false; // ID contains invalid characters
    }

    for (int k = at + 1; k < n; k++) {
        if (str[k] == '.') {
            if (k == at + 1 || k == n - 1 || str[k - 1] == '.') {
                return false; // the dot is in the wrong spot
            }
        } else if (!isalnum((unsigned char) str[k]) && str[k] != '-') {
            return false; // wrong character in the domain
        }
    }

    if (n - 4 > at + 1 && strcmp(str + n - 4, ".edu") == 0) {
        return true; // ends with .edu
    }

    for (int len = 2; len <= 3; len++) {
        int dot = n - len - 1;
        int edu = dot - 4;

        if (edu > at + 1 && str[dot] == '.' && strncmp(str + edu, ".edu", 4) == 0) {
            bool letters = true; // if the last segment is not all letters
            for (int k = dot + 1; k < n; k++) {
                if (!isalpha((unsigned char) str[k])) {
                    letters = false; // if the last segment is all letters
                }
            }
            if (letters) {
                return true;
            }
        }
    }

    return false;
}