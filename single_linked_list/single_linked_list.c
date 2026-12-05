#include "single_linked_list.h"

#include <stdio.h>
#include <stdlib.h>

#ifdef TIME_SPACE
#define REPORT_COMPLEXITY(operation, time, space) \
	printf("[TIME_SPACE] " operation ": time " time \
	       ", auxiliary space " space "\n")
#else
#define REPORT_COMPLEXITY(operation, time, space) ((void)0)
#endif

sll_node *sll_head = NULL;

static sll_node *create_node(int data)
{
	sll_node *node = malloc(sizeof(*node));
	if (node == NULL)
		return NULL;

	node->data = data;
	node->next = NULL;
	return node;
}

sll_status sll_create(int data)
{
	return sll_insert_end(data);
}

static sll_status insert_head(int data)
{
	sll_node *node = create_node(data);
	if (node == NULL)
		return SLL_MEMORY_ERROR;

	node->next = sll_head;
	sll_head = node;
	return SLL_SUCCESS;
}

sll_status sll_insert_begin(int data)
{
	REPORT_COMPLEXITY("insert_begin", "O(1)", "O(1)");
	return insert_head(data);
}

sll_status sll_insert_end(int data)
{
	REPORT_COMPLEXITY("insert_end", "O(n)", "O(1)");
	sll_node *node = create_node(data);
	if (node == NULL)
		return SLL_MEMORY_ERROR;

	if (sll_head == NULL)
	{
		sll_head = node;
		return SLL_SUCCESS;
	}

	sll_node *current = sll_head;
	while (current->next != NULL)
		current = current->next;

	current->next = node;
	return SLL_SUCCESS;
}

sll_status sll_insert_position(size_t position, int data)
{
	REPORT_COMPLEXITY("insert_position", "O(n)", "O(1)");
	if (position == 0)
		return insert_head(data);

	sll_node *current = sll_head;
	for (size_t i = 0; i < position - 1; i++)
	{
		if (current == NULL)
			return SLL_POSITION_ERROR;
		current = current->next;
	}

	if (current == NULL)
		return SLL_POSITION_ERROR;

	sll_node *node = create_node(data);
	if (node == NULL)
		return SLL_MEMORY_ERROR;

	node->next = current->next;
	current->next = node;
	return SLL_SUCCESS;
}

static sll_status delete_head(void)
{
	if (sll_head == NULL)
		return SLL_EMPTY;

	sll_node *node = sll_head;
	sll_head = sll_head->next;
	free(node);
	return SLL_SUCCESS;
}

sll_status sll_delete_begin(void)
{
	REPORT_COMPLEXITY("delete_begin", "O(1)", "O(1)");
	return delete_head();
}

sll_status sll_delete_end(void)
{
	REPORT_COMPLEXITY("delete_end", "O(n)", "O(1)");
	if (sll_head == NULL)
		return SLL_EMPTY;

	if (sll_head->next == NULL)
	{
		free(sll_head);
		sll_head = NULL;
		return SLL_SUCCESS;
	}

	sll_node *current = sll_head;
	while (current->next->next != NULL)
		current = current->next;

	free(current->next);
	current->next = NULL;
	return SLL_SUCCESS;
}

sll_status sll_delete_position(size_t position)
{
	REPORT_COMPLEXITY("delete_position", "O(n)", "O(1)");
	if (sll_head == NULL)
		return SLL_EMPTY;

	if (position == 0)
		return delete_head();

	sll_node *current = sll_head;
	for (size_t i = 0; i < position - 1; i++)
	{
		if (current->next == NULL)
			return SLL_POSITION_ERROR;
		current = current->next;
	}

	sll_node *node = current->next;
	if (node == NULL)
		return SLL_POSITION_ERROR;

	current->next = node->next;
	free(node);
	return SLL_SUCCESS;
}

sll_status sll_search(size_t position, int *data)
{
	REPORT_COMPLEXITY("search", "O(n)", "O(1)");
	if (sll_head == NULL)
		return SLL_EMPTY;

	sll_node *current = sll_head;
	for (size_t i = 0; i < position; i++)
	{
		if (current == NULL)
			return SLL_POSITION_ERROR;
		current = current->next;
	}

	if (current == NULL)
		return SLL_POSITION_ERROR;

	if (data != NULL)
		*data = current->data;
	return SLL_SUCCESS;
}

void sll_display(void)
{
	if (sll_head == NULL)
	{
		printf("List is empty\n");
		REPORT_COMPLEXITY("traverse", "O(n)", "O(1)");
		return;
	}

	sll_node *current = sll_head;
	while (current != NULL)
	{
		printf("%d", current->data);
		if (current->next != NULL)
			printf(" -> ");
		current = current->next;
	}
	printf("\n");
	REPORT_COMPLEXITY("traverse", "O(n)", "O(1)");
}

void sll_destroy(void)
{
	REPORT_COMPLEXITY("destroy", "O(n)", "O(1)");
	sll_node *current = sll_head;
	while (current != NULL)
	{
		sll_node *next = current->next;
		free(current);
		current = next;
	}
	sll_head = NULL;
}
