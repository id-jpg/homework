#include <stdio.h>
/*4. Գրեք ծրագիր,  որը օգտվողին թույլ կտա մուտքագրել char-երի զանգված և դուրս կբերի բոլոր թվերը:*/

int main() {
	printf("Please enter any 10 characters: ");
	char str[10] = {0};
	int i = 0;
	for (i = 0; i < 10; i++) {
		scanf(" %c", &str[i]);
	}

	char num[10] = {0};
	int j = 0;
	for (i = 0; i < 10; i++) {
		if (str[i] > 47 && str[i] < 58) {
			num[j] = str[i];
			j++;
		}
	}

	int k = 0;
	if (j == 0) {
		printf("There was no any number.\n");
	} else if (j > 0) {
		printf("The number(s) in your string was/were:");
		while (k <= j) {
			printf(" %c", num[k]);
			k++;
		}
		printf("\n");
	}

	return 0;

}
