#include <stdio.h>
#include <stdlib.h>
/*2.  Հայտարարել char տիպի զանգված և սկզբնավորել այն Hello World արտահայտությամբ:
Գտնել զանգվածի երկարությունը և տպել էկրանին։
Գտել զանգվածում o տառի առաջին հայտնվելու ինդեքսը և տպել այն էկրանին:
Զանգվածում բոլոր l փոխարինել z տառով:
Զանգվածի բոլոր սիմվոլները դարձրել մեծատառ և տպել այն էկրանին:
Ստուգել արդյոք զանգվածի տողը պալինդրոմ է  և արդյունքը տպել էկրանին։
Հաշվել և էկրանին տպել զանգվածի տողի բացատների քանակը:
Ստուգել արդյոք զանգվածի տողը վավեր էլփոստի հասցեի ձևաչափին և արդյունքը տպել էկրանին:
Գտել զանգվածում o տառի վերջին հայտնվելու ինդեքսը և տպել այն էկրանին:
Զանգվածի տողը բաժանել բառերի զանգվածի և տպել յուրաքանչյուր բառ առանձին:
Գաղտնագրել զանգվածի տողը ASCII աղյուսակում յուրաքանչյուր տառը տեղափոխելով 3 թվով:
Հաշվել և էկրանին տպել զանգվածի տողի մեծատառերի քանակը:
Զանգվածում բոլոր ll սիմվոլները փոխարինել rr-ով:*/

typedef struct {
	char t[64];
} Str;

int getsize(Str str) {
	int i = 0;
	while (str.t[i] != '\0') {
		i++;
	}

	return i;
}

int firsto(Str str) {
	int i = 0;
	while (str.t[i] != '\0') {
		if(str.t[i] == 'o') {
			return i;
		}
		i++;
	}

	return -1;
}

Str ltor(Str str) {
	for (int i = 0; str.t[i] != '\0'; i++) {
		if (str.t[i] == 'l') {
			str.t[i] = 'z';
		}

		if (str.t[i] == 'L') {
			str.t[i] = 'Z';
		}
	}

	return str;
}

Str uppercase (Str str) {
	for (int i = 0; str.t[i] != '\0'; i++) {
		if (str.t[i] > 96 && str.t[i] < 123) {
			str.t[i] -= 32;
		}
	}

	return str;
}

int ifpalindrom (Str str) {
	int l = getsize(str) - 1;
	for (int i = 0; i <= l; i++, l--) {
		if (str.t[i] != str.t[l]) {
			return 0;
		}
	}

	return 1;
}

int spacecount (Str str) {
	int count = 0;
	for (int i = 0; str.t[i] != '\0'; i++) {
		if(str.t[i] == 32) {
			count++;
		}
	}

	return count;
}

int lasto(Str str) {
	int i = 0;
	int o = 0;
	while (str.t[i] != '\0') {
		if (str.t[i] == 'o') {
			o = i;
		}
		i++;
	}
	return o;
}

void wordcut(Str str) {
	int wordcount = spacecount(str) + 1;
	int lettercount = 0;
	int i = 0;
	int j = 0;
	char** arr = (char**)malloc(wordcount * sizeof(char*));
	
	while (str.t[i] != '\0') { 	//cut
		while (str.t[i] != 32 && str.t[i] != '\0') {
			lettercount++;
			i++;
		}

		if (str.t[i] == 32 || str.t[i] == '\0') {
			arr[j] = (char*)malloc((lettercount + 1) * sizeof(char));
			j++;
			lettercount = 0;
			if (str.t[i] == 32) {
				i++;
			}
		}
	}
	
	
	i = 0;
	j = 0;
	lettercount = 0;
	while (str.t[i] != '\0') {
		while (str.t[i] != 32 && str.t[i] != '\0') {
			arr[j][lettercount] = str.t[i];
			lettercount++;
			i++;
		}

		if (str.t[i] == 32 || str.t[i] == '\0') {
			arr[j][lettercount] = '\0';
			j++;
			lettercount = 0;
			if (str.t[i] == 32) {
				i++;
			}
		}
	}
	
	printf("The words in the string are "); 	//print
	for (j = 0; j < wordcount; j++) {
		printf("\"%s\"\n", arr[j]);
	}

	for (j = 0; j < wordcount; j++) {	//free
		free(arr[j]);
	}
	free(arr);
}

Str encryption(Str str) {
	for (int i = 0; str.t[i] != '\0'; i++) {
		str.t[i] += 3;
	}

	return str;
}

int uppercount(Str str) {
	int count = 0;
	for (int i = 0;  str.t[i] != '\0'; i++) {
		if (str.t[i] > 64 && str.t[i] < 91) {
			count++;
		}
	}

	return count;
}

Str lltorr(Str str) {
	for (int i = 0; str.t[i] != '\0'; i++) {
		if (str.t[i] == 'l' && str.t[i + 1] == 'l') {
			str.t[i] = 'r';
			str.t[i + 1] = 'r';
		} else if (str.t[i] == 'L' && str.t[i + 1] == 'l') {
			str.t[i] = 'R';
			str.t[i + 1] = 'r';
		}
	
	}

	return str;
}

int main() {

	Str str = {"I Love You"};
	printf("The input string is \"%s\"\n", str.t);
	printf("The string length is %d\n", getsize(str));
	if (firsto(str) >= 0) {
		printf("The first o's index is [%d]\n", firsto(str));
	} else {
		printf("There's no letter 'o' in the string\n");
	}
	printf("After changing the l to z the string looks like this: %s\n", ltor(str).t);
	printf("After changing all letters to uppercase the string looks like this: %s\n", uppercase(str).t);
	if (ifpalindrom(str) == 1) {
		printf("The string is a palindrom!\n");
	} else {
		printf("The string is not a palindrom!\n");
	}
	printf("The number of space(s) in the string: %d\n", spacecount(str));
	if (lasto(str) < 0) {
		printf("There's no letter 'o' in the string");
	} else {
		printf("The last o's index is [%d]\n", lasto(str));
	}
	printf("The encrypted string is \"%s\"\n", encryption(str).t);
	printf("The number of uppercase letter(s): %d\n", uppercount(str));
	printf("After ll(Ll)->rr(Rr) manipulation the string looks like this: %s\n", lltorr(str).t);
	wordcut(str);


/*	int i = 0;

	for (i = 0; str[i] != '\0'; i++) {}
	printf("The length of the string is %d\n", i - 1);

	int o = 0;
	for (i = 0; str[i] != '\0'; i++, o++) {
		if (i == o) {
			if (str[i] == 'o') {
				printf("The first o's index is [%d]\n", i);
				o--;
			}
		}
	}

	for (i = 0; str[i] != '\0'; i++) {
		if (str[i] == 'l') {
			str[i] = 'z';
		}
	}
	printf("After changing the l's to z's the string looks like this: %s\n", str);

	int counter = 0;
	char str2[] = "Hello World";
	for (i = 0; str2[i] != '\0'; i++) {
		if (str2[i] > 90) {
			str2[i] = str2[i] - 32;
		}
		if (str2[i] == 32) {
			counter++;
		}
	}
	printf("After changing all letters to uppercase the string looks like this: %s\n", str2);
	printf("The number of spaces in the string is %d\n", counter);
	
	char str3[] = "Hello World";
	char str4[12] = {0};
	for (i = 0; str3[i] != '\0'; i++) {}
	i = i - 1;
	for (int j = 0; i >= 0; i--, j++) {
		str4[j] = str3[i];
	}

	i = 0;
	if (str3[i] == str4[i]) {
		while (str3[i] == str4[i]) {
			i++;
			if (str3[i] == '\0') {
				printf("The string is a palindrom!\n");
			}
		}	
	} else {
		printf("The string is not a palindrom!\n");
	}
	
	for (i = 0, o = 0; str3[i] != '\0'; i++) {
		if (str3[i] == 'o') {
			o = i;
		}
	}
	printf("The last o's index is [%d]\n", o);

	for (i = 0; str[i] != '\0'; i++) {
		str3[i] = str3[i] + 3;
	}
	printf("The encrypted string is \"%s\"\n", str3);

	char str5[] = "Hello World";
	counter = 0;
	for (i = 0; str5[i] != 0; i++) {
		if (str5[i] >= 65 && str5[i] <= 90) {
			counter++;
		}
	}
	printf("The number of uppercase letters are %d\n", counter);

	for (i = 0; str5[i] != 0; i ++) {
		if (str5[i] == 'l' && str5[i + 1] == 'l') {
			str5[i] = 'r';
			str5[i + 1] = 'r';
		}
	}
	printf("After ll -> rr manipulation the string looks like this: %s\n", str5);*/
	
	return 0;

}
