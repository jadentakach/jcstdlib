// vector.c impl here
#include "vector.h"

void vector_init(Vector* vector) {
	vector->data = NULL;
	vector->capacity = 0;
	vector->size = 0;
}

bool vector_resize(Vector* vector, size_t new_capacity) {
	if (vector->capacity >= new_capacity) return true;

	int* new_data = realloc(vector->data, new_capacity * sizeof(int));
	if (!new_data) return false;

	vector->data = new_data;
	vector->capacity = new_capacity;
	return true;
} 

bool vector_destroy(Vector* vector) {
	free(vector->data);

	vector->data = NULL;
	vector->capacity = 0;
	vector->size = 0;

	return true;
}

bool vector_push_back(Vector* vector, int value) {
	if (vector->size >= vector->capacity) {
		size_t new_capacity = vector->capacity == 0 ? 1 : vector->capacity * 2;
		if (!vector_resize(vector, new_capacity)) return false;
	}

	vector->data[vector->size++] = value;
	return true;
}

bool vector_pop(Vector* vector) {
	if (vector->size <= 0) return false;

	vector->size--;
	return true;
}

int* vector_at(Vector* vector, int index) {
	if (vector->size == 0) return NULL;
	if (index >= vector->capacity) return NULL;
	if (index >= vector->size) return NULL;

	return &vector->data[index];
}
