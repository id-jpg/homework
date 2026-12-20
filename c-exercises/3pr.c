#include <stdio.h>

/*Գրել ծրագիր, որը ստանում է ամբողջ թվային զանգված և թիվ։ Եթե զանգվածում առկա է տրված թիվը տպել YES, հակառակ դեպքում տպել NO։*/


int main() {
	printf("Please enter 10 integers\nStart from here: ");
	int num[10] = {0};
	int i = 0;
	for (i = 0; i < 10; i++) {
		scanf(" %d", &num[i]);
	}

	printf("Now check if you entered the integer, enter one integer: ");
	int check = 0;
	scanf(" %d", &check);
	
	for (i = 0; i < 10; i++) {
		if (num[i] == check) {
			printf("YES\n");
			break;
		}

		if (i == 9) {
			if (num[i] != check) {
				printf("NO\n");
			}
		}
	}

	return 0;
}
