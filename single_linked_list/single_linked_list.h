#ifndef SINGLE_LINKED_LIST_H
#define SINGLE_LINKED_LIST_H

#include <stddef.h>

typedef struct sll_node
{
	int data;
	struct sll_node *next;
} sll_node;

typedef enum
{
	SLL_SUCCESS,
	SLL_MEMORY_ERROR,
	SLL_EMPTY,
	SLL_POSITION_ERROR
} sll_status;

extern sll_node *sll_head;

sll_status sll_create(int data);
sll_status sll_insert_begin(int data);
sll_status sll_insert_end(int data);
sll_status sll_insert_position(size_t position, int data);
sll_status sll_delete_begin(void);
sll_status sll_delete_end(void);
sll_status sll_delete_position(size_t position);
sll_status sll_search(size_t position, int *data);
void sll_display(void);
void sll_destroy(void);

#endif
