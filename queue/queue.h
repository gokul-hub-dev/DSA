#ifndef QUEUE_H
#define QUEUE_H

#include <stdint.h>

#define Q_CAPACITY 5

typedef enum
{
	Q_SUCCESS,
	Q_OVERFLOW,
	Q_UNDERFLOW,
	Q_EMPTY
} q_err;

uint8_t enqueue(int data);
int dequeue(void);
uint8_t queue_dequeue(int *data);
uint8_t q_show(void);

#endif
