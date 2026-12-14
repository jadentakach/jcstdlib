// stack impl here

void stack_init(Stack* stack) {
	stack->data = NULL;
	stack->capacity = 0;
	stack->size = 0;
}

bool stack_destroy(Stack* stack) {
	free(stack->data);

	stack->data = NULL;
	stack->capacity = 0;
	stack->size = 0;
	return true;
}

bool stack_resize(Stack* stack, size_t new_capacity) {
	if (stack->size >= new_capacity) return true;

	int* new_data = realloc(stack->data, new_capacity * sizeof(int));
	if (!new_data) return false;

	stack->data = new_data;
	stack->capacity = new_capacity;

	return true;
}

bool stack_push(Stack* stack, int value) {
	if (stack->size >= stack->capacity) {
		size_t new_capacity = stack->capacity == 0 ? 1 : stack->capacity * 2;
		if (!stack_resize(stack, new_capacity)) return false;
	}

	stack->data[stack->size++] = value;
	return true;
}

int* stack_pop(Stack* stack) {
	if (stack->size == 0) return NULL;
	if (stack->capacity == 0) return NULL;

	int ret = stack->data[stack->size];
	stack->size--;

	return &ret;
}

int* stack_read(Stack* stack) {
	if (stack->size == 0) return NULL;
	if (stack->capacity == 0) return NULL;

	int ret = stack->data[stack->size];
	return &ret;
}
