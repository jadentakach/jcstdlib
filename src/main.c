#include "vector.h"

int main() {
	Vector vec;

	vector_init(&vec);
	vector_push_back(&vec, 5);
	vector_push_back(&vec, 4);
	vector_push_back(&vec, 3);
	vector_push_back(&vec, 2);
	vector_push_back(&vec, 1);

	while (vector_pop(&vec)) {
		printf("%d\n", vec_at(&vec, vec.size));
	}

	return 0;
}
