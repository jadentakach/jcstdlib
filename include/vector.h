// vector.h decl here
#include <stdlib.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

typedef struct {
	int* data;
	size_t capacity;
	size_t size;
} Vector;

void vector_init(Vector*);
bool vector_resize(Vector*, size_t);
bool vector_destroy(Vector*);
bool vector_push_back(Vector*, int);
bool vector_pop(Vector*);
int* vector_at(Vector*, int);
