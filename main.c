#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a = 3, b = 2, c, m;

	m = (a += b, c = ++a + b++, a *= c);
	
	// a = 3 + 2 = 5
	// a = 6
	// c = 6 + 2 = 8
	// b = 2 + 1 = 3
	// a = 6 x 8 = 48
	// m = 48
	printf("%d \n", a);
	printf("%d \n", b);
	printf("%d \n", c);
	printf("%d \n", m);
	return 0;
}
