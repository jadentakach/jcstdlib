#include <string.h>
#define MAX_SIZE 1024

static unsigned char arena[MAX_SIZE];
static size_t offset = 0;

void* jalloc(size_t size);

struct map_node_t {
        char* key;
        int value;
        struct map_node_t* next;
};

struct int_result_t {
        int value;
        int error;
};

struct map_t {
        struct map_node_t* head;
};

void int_result_init(struct int_result_t*);

int result_has_error(struct int_result_t*);

void map_init(struct map_t*);

struct int_result_t* map_get(struct map_t*, char*);

void map_set(struct map_t*, char*, int);
