#ifndef DOUBLY_LINKED_LIST_H
#define DOUBLY_LINKED_LIST_H

#include <stdint.h>

typedef enum
{
	DLL_SUCCESS,
	DLL_MALLOC_ERR,
	DLL_POS_ERR,
	DLL_EMPTY
} DLL_err;

uint8_t DLL_insert_begin(int data);
uint8_t DLL_insert_end(int data);
uint8_t DLL_insert_pos(int position, int data);
uint8_t DLL_delete_begin(void);
uint8_t DLL_delete_end(void);
uint8_t DLL_delete_pos(int position);
void DLL_FwDisplay(void);
void DLL_RwDisplay(void);

#endif
