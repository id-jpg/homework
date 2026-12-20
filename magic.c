#include <stdio.h>
#include <stdlib.h>

int main() {
	unsigned int number = 0;
	int remainder = 0;
	char c = 0;
	
	printf("Let's find a *MAGICAL NUMBER* together!!!\nThe number is called magical if the sum of all its digits is divisible by 3 without a remainder.\n\n\n");
	do {
		int sum = 0;
		printf("Enter your number: ");
		scanf("%d", &number);
		while (number != 0) {
			remainder = number % 10;
			sum += remainder;
			number = number / 10;
		}
		printf("\n\n\nThe sum of the digits is %d\n", sum);

		if (sum % 3 == 0) {
			printf("It's a *MAGICAL NUMBER*)))\nCONGRATULATIONS!!!\n");
		} else {
			printf("It's not a *MAGICAL NUMBER*(((\nDon't worry, try another one.\n");
		}
		printf("\n\n\nType Y(y) if you want to find another *MAGIC*: ");
		scanf(" %c", &c);
	} while (c == 'y' || c == 'Y');

	return 0;
}
