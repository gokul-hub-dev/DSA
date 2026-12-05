#ifndef STACK_H
#define STACK_H

#include <stdint.h>

#define STACK_CAPACITY 10

typedef enum
{
	STACK_SUCCESS,
	STACK_OVERFLOW,
	STACK_UNDERFLOW
} stack_status;

extern int stack_array[STACK_CAPACITY];
extern int stack_top;

stack_status stack_push(int data);
int stack_pop(stack_status *status);
void stack_show(void);

#endif
