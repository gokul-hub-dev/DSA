#include "circular_queue.h"

#include <stdio.h>

static int CQ_arr[CQ_CAPACITY];
static int cq_rear = -1;
static int cq_front = -1;

uint8_t c_enqueue(int data)
{
	if ((cq_rear + 1) % CQ_CAPACITY == cq_front)
		return CQ_OVERFLOW;

	if (cq_front == -1)
		cq_front = cq_rear = 0;
	else
		cq_rear = (cq_rear + 1) % CQ_CAPACITY;
	CQ_arr[cq_rear] = data;
	return CQ_SUCCESS;
}

uint8_t circular_queue_dequeue(int *data)
{
	if (cq_front == -1)
		return CQ_UNDERFLOW;

	*data = CQ_arr[cq_front];
	if (cq_front == cq_rear)
		cq_front = cq_rear = -1;
	else
		cq_front = (cq_front + 1) % CQ_CAPACITY;
	return CQ_SUCCESS;
}

int c_dequeue(void)
{
	int data;
	if (circular_queue_dequeue(&data) != CQ_SUCCESS)
		return CQ_UNDERFLOW;
	return data;
}

uint8_t c_show(void)
{
	if (cq_front == -1)
		return CQ_EMPTY;

	int index = cq_front;
	for (;;)
	{
		printf("%d ", CQ_arr[index]);
		if (index == cq_rear)
			break;
		index = (index + 1) % CQ_CAPACITY;
	}
	printf("\n");
	return CQ_SUCCESS;
}
