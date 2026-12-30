#include "jalloc.h"

static unsigned char arena[MAX_SIZE];
static unsigned int offset = 0;

void* jalloc(unsigned int size) {
        if ((size + offset) > MAX_SIZE) return 0;
        void* pointer = &arena[offset];
	offset += size;
	return pointer;
}
