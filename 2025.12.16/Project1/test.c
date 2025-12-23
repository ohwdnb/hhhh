#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <math.h>

int main()
{
	int n = 10;
	int m = 20;
	int  * const p = &n;
	*p = 20;
	printf("n = %d  m = %d", n, m);
	return 0;
}