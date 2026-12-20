#include <stdio.h>

int main() {
	unsigned int a = 0;
	unsigned int b = 0;
	printf("Put two non-negative integers for 'a' and 'b': ");
	scanf( "%u %u", &a, &b);
	printf("The first 'a' value is 0x%08x (%u)\n", a, a);
	unsigned char a_second = (a >> 8) & 0xFF;
	unsigned char b_third = (b >> 16) & 0xFF;
	unsigned char sum = a_second + b_third;
	a = a & 0x00ffffff;
	a = (sum << 24) | a;
	printf("The second 'a' value is 0x%08x (%u)\n", a, a);
}
