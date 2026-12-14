// stack decl here
#include <stdlib.h>

typedef struct {
	int* data;
	size_t capacity;
	size_t size;
} Stack;

void stack_init(Stack*);
bool stack_resize(Stack*, size_t);
bool stack_destroy(Stack*);
bool stack_push(Stack*, int);
int stack_pop(Stack*);
int stack_read(Stack*);
