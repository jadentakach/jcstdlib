#include "map.h"

void* jalloc(size_t size) {
        if ((size + offset) > MAX_SIZE) return NULL;
        void* pointer = &arena[offset];
        offset += size;
        return pointer;
}

void int_result_init(struct int_result_t* int_result) {
        int_result->error = 0;
}

int result_has_error(struct int_result_t* int_result) {
        return int_result->error;
}

void map_init(struct map_t* map) {
        map->head = NULL;
}

struct int_result_t* map_get(struct map_t* map, char* key) {
        struct map_node_t* temp = map->head;
        struct int_result_t* result = jalloc(sizeof(struct int_result_t));
        int_result_init(result);

        while (temp != NULL) {
                if (strcmp(temp->key, key) == 0) {
                        result->value = temp->value;
                        return result;
                }

                temp = temp->next;
        }

        result->error = 1;
        return result;
}

void map_set(struct map_t* map, char* key, int value) {
        struct map_node_t* last = map->head;

        if (last == NULL) {
                struct map_node_t* node = jalloc(sizeof(struct map_node_t));
                node->key = key;
                node->value = value;
                node->next = NULL;

                map->head = node;
                return;
        }

        while (last->next != NULL) {
                if (strcmp(last->key, key) == 0) return;
                last = last->next;
        }

        struct map_node_t* node = jalloc(sizeof(struct map_node_t));

        node->key = key;
        node->value = value;

        last->next = node;
}
