#include "circular_queue.h"

#include <stdio.h>

#ifdef TIME_SPACE
#define REPORT_COMPLEXITY(operation, time, space) \
	printf("[TIME_SPACE] " operation ": time " time \
	       ", auxiliary space " space "\n")
#else
#define REPORT_COMPLEXITY(operation, time, space) ((void)0)
#endif

static int CQ_arr[CQ_CAPACITY];
static int cq_rear = -1;
static int cq_front = -1;

uint8_t c_enqueue(int data)
{
	REPORT_COMPLEXITY("enqueue", "O(1)", "O(1)");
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
	REPORT_COMPLEXITY("dequeue", "O(1)", "O(1)");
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
	REPORT_COMPLEXITY("traverse", "O(n)", "O(1)");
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
