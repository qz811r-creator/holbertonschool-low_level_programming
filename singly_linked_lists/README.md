# Singly Linked Lists

This project covers the fundamentals of **Singly Linked Lists** in C programming, including how to traverse, add, and free nodes in a linked list.

## Data Structure Used

```c
/**
 * struct list_s - singly linked list
 * @str: string - (malloc'ed string)
 * @len: length of the string
 * @next: points to the next node
 *
 * Description: singly linked list node structure
 */
typedef struct list_s
{
    char *str;
    unsigned int len;
    struct list_s *next;
} list_t;
