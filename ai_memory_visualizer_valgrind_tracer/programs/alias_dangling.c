#include <stdio.h>
#include <stdlib.h>

/**
 * main - demonstrates pointer aliasing and dangling pointers after free
 * Return: 0 on success
 */
int main(void)
{
	int *a = malloc(sizeof(int));
	int *b;

	if (a == NULL)
		return (1);
	*a = 77;
	b = a;

	printf("Before free: *a=%d, *b=%d, a=%p, b=%p\n",
	       *a, *b, (void *)a, (void *)b);

	free(a);
	a = NULL;
	b = NULL;

	printf("After free: both aliases cleared (a=%p, b=%p)\n",
	       (void *)a, (void *)b);
	return (0);
}
