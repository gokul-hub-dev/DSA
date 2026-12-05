#ifndef CIRCULAR_QUEUE_H
#define CIRCULAR_QUEUE_H

#include <stdint.h>

#define CQ_CAPACITY 5

typedef enum
{
	CQ_SUCCESS,
	CQ_OVERFLOW,
	CQ_UNDERFLOW,
	CQ_EMPTY
} cq_err;

uint8_t c_enqueue(int data);
int c_dequeue(void);
uint8_t circular_queue_dequeue(int *data);
uint8_t c_show(void);

#endif
