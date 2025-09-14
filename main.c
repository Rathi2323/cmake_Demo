#include <stdio.h>
#include "hello.h"
#include "math.h"

int main()
{
	print_hello();
	printf("Sum of numbers: %d",math_add(80,40));
	getchar();
	return 0;
}