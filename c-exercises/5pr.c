#include <stdio.h>
/*5. Գրեք ծրագիր,  որը օգտվողին թույլ կտա մուտքագրել char-երի զանգված և տողը վերածում է մեծատառի։*/

int main() {
	printf("Please enter any 10 characters: ");
	char str[10] = {0};
	int i = 0;

	for (i = 0; i < 10; i++) {
		scanf(" %c", &str[i]);
	}

	for (i = 0; i < 10; i++) {
		if (str[i] > 96 && str[i] < 123) {
			str[i] = str[i] - 32;
		}
	}

	printf("Here you are: ");
	for (i = 0; i < 10; i++) {
		printf("%c", str[i]);
	}
	printf("\n");

	return 0;
}
