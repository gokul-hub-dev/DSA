#ifndef BINARY_SEARCH_TREE_H
#define BINARY_SEARCH_TREE_H

#include <stdint.h>

typedef enum
{
	BST_SUCCESS,
	BST_MALLOC_ERR,
	BST_DUPLICATE,
	BST_NOT_FOUND,
	BST_EMPTY
} bst_err;

uint8_t BST_creation(int data);
uint8_t BST_insertion(int data);
int BST_search(int data);
uint8_t BST_deletion(int data);
uint8_t BST_inorder(void);
void BST_destroy(void);

#endif
