#include <stdio.h>
#include <stdlib.h>


int main(void)
{
	int n;
	char *ar;

	n = 5;
	ar = malloc(n * sizeof(char));
	ar[0] = 'C';
	ar[1] = 'O';
	ar[2] = 'O';
	ar[3] = 'L';
	ar[4] = '\0';

	printf("%s\n", ar);  /* Prints COOL\n */

	return (0);
}

