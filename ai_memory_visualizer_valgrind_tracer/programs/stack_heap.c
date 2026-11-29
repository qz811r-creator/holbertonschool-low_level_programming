#include <stdio.h>
#include <stdlib.h>

/**
 * make_heap_int - allocates an integer on the heap
 * @val: value to store
 * Return: pointer to allocated int, or NULL on failure
 */
int *make_heap_int(int val)
{
	int *p = malloc(sizeof(int));

	if (p == NULL)
		return (NULL);
	*p = val;
	return (p);
}

/**
 * main - compares stack local variable lifetime with heap allocation lifetime
 * Return: 0 on success
 */
int main(void)
{
	int stack_x = 10;
	int *heap_p = make_heap_int(42);

	printf("stack_x=%d at %p\n", stack_x, (void *)&stack_x);
	if (heap_p != NULL)
	{
		printf("*heap_p=%d, heap_p holds %p (addr of heap_p on stack: %p)\n",
		       *heap_p, (void *)heap_p, (void *)&heap_p);
		free(heap_p);
	}
	return (0);
}
