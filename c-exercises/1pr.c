#include <stdio.h>
/*1.  Հայտարարել char տիպի զանգված և սկզբնարժեքավորել այն Hippopotomonstrosesquipedaliophobia արտահայտությամբ:

 Այդ զանգվածի մեջից գտնել ըստ ASCII աղյուսակի ամենափոքր սիմվոլի արժեքը և տպել էկրանին։
Այդ զանգվածի մեջից գտնել ըստ ASCII աղյուսակի ամենամեծ սիմվոլի արժեքը և տպել էկրանին։
Հաշվել և տպել էկրանին այդ զանգվածի մեջ բոլոր ձայնավորների քանակը:
Տպել զանգվածը հակառակ հերթականությամբ, առանց սկզբնական զանգվածի էլեմենտների հերթականությունը փոխելու:
Սկզբնական զանգվածի էլեմնտները դասավորել հակառակ հերթականությամբ նույն զանգվածի մեջ։*/


int getsize(char* str) {
	int i = 0;
	for (i = 0; str[i] != '\0'; i++) {}

	return i;
}

char getminchar(char* str) {
	char min = str[0];
	for (int i = 1; str[i] != '\0'; i++) {
		if (min > str[i]) {
			min = str[i];
		}
	}

	return min;
}

char getmaxchar(char* str) {
	char max = str[0];
	for (int i = 1; str[i] != '\0'; i++) {
		if (max < str[i]) {
			max = str[i];
		}
	}

return max;
}

int vowelcount(char* str) {
	int count = 0;
	for (int i = 0; str[i] != '\0'; i++) {
		if (str[i] > 64 && str[i] < 91) {
			str[i] += 32;
		}

		if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u') {
			count++;
		}
	}

	return count;
}

void printb(char* str) {
	int size = getsize(str);
	printf("The word spelled backwards is ");
	for (int i = size - 1; i >= 0; i--){
		printf("%c", str[i]);
	}
	printf("\n");
}

void strswap(char* str) {
	int size = getsize(str);
	size = size - 1;
	for (int i = 0; i < size; i++, size--) {
		str[i] = str[i] ^ str[size];
		str[size] = str[size] ^ str[i];
		str[i] = str[i] ^ str[size];
	}
}

int main() {
	char s[] = "Hippopotomonstrosesquipedaliophobia";
	printf("The input word was \"%s\"\n", s);
	printf("The smallest ASCII valued character is '%c'\nThe biggest ASCII valued character is '%c'\n", getminchar(s), getmaxchar(s));
	printf("There are %d vowels\n", vowelcount(s));
	printb(s);
	strswap(s);
	printf("Checking print after the swap: %s\n", s);


/*	char min = str[0];
	char max = str[0];
	int vowels = 0;
	int i = 0;

	for (i = 0; str[i] != '\0'; i++) {
		if (min > str[i]) {
			min = str[i];
		}

		if (max < str[i]) {
			max = str[i];
		}

		if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u') {
			vowels++;
		}
	}

	printf("The smallest ASCII valued character is '%c'\nThe biggest ASCII valued character is '%c'\nThere are %d vowels\n", min, max, vowels);
	printf("The word spelled backwards: ");
	int last = i - 1;

	for (str[i]; i >= 0; i--) {
		printf("%c", str[i]);
		if (i == 0) {
			printf ("\n");
		}
	}

	char tmp = 0;

	for (i = 0; i < last; i++, last--) {
		tmp = str[i];
		str[i] = str[last];
		str[last] = tmp;
	}
	printf("Verification print of the backwards changed string: %s\n", str);*/

	return 0;

}
