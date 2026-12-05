#include "queue.h"

#include <stdio.h>

#ifdef TIME_SPACE
#define REPORT_COMPLEXITY(operation, time, space) \
	printf("[TIME_SPACE] " operation ": time " time \
	       ", auxiliary space " space "\n")
#else
#define REPORT_COMPLEXITY(operation, time, space) ((void)0)
#endif

static int Q_arr[Q_CAPACITY];
static int q_front = -1;
static int q_rear = -1;

uint8_t enqueue(int data)
{
	REPORT_COMPLEXITY("enqueue", "O(1)", "O(1)");
	if (q_rear == Q_CAPACITY - 1)
		return Q_OVERFLOW;

	if (q_front == -1)
		q_front = 0;
	Q_arr[++q_rear] = data;
	return Q_SUCCESS;
}

uint8_t queue_dequeue(int *data)
{
	REPORT_COMPLEXITY("dequeue", "O(1)", "O(1)");
	if (q_front == -1)
		return Q_UNDERFLOW;

	*data = Q_arr[q_front++];
	if (q_front > q_rear)
		q_front = q_rear = -1;
	return Q_SUCCESS;
}

int dequeue(void)
{
	int data;
	if (queue_dequeue(&data) != Q_SUCCESS)
		return Q_UNDERFLOW;
	return data;
}

uint8_t q_show(void)
{
	REPORT_COMPLEXITY("traverse", "O(n)", "O(1)");
	if (q_front == -1)
		return Q_EMPTY;

	for (int i = q_front; i <= q_rear; i++)
		printf("%d ", Q_arr[i]);
	printf("\n");
	return Q_SUCCESS;
}
