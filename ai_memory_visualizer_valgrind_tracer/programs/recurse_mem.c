#include <stdio.h>

/**
 * countdown - prints recursion depth and local variable address on stack
 * @n: current depth
 * Return: nothing
 */
void countdown(int n)
{
	if (n <= 0)
	{
		printf("Base case reached at n=%d\n", n);
		return;
	}
	printf("Enter frame n=%d, &n=%p\n", n, (void *)&n);
	countdown(n - 1);
	printf("Exit frame n=%d\n", n);
}

/**
 * main - starts recursion
 * Return: 0 on success
 */
int main(void)
{
	countdown(3);
	return (0);
}
