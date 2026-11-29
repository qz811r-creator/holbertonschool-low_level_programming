CC = gcc
CFLAGS = -Wall -Wextra -Werror -pedantic -std=gnu89

all: stack_heap alias_dangling recurse_mem

stack_heap: stack_heap.c
	$(CC) $(CFLAGS) -o stack_heap stack_heap.c

alias_dangling: alias_dangling.c
	$(CC) $(CFLAGS) -o alias_dangling alias_dangling.c

recurse_mem: recurse_mem.c
	$(CC) $(CFLAGS) -o recurse_mem recurse_mem.c

clean:
	rm -f stack_heap alias_dangling recurse_mem

.PHONY: all clean
