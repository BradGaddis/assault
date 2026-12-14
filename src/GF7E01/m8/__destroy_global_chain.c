#include "dolphin/types.h"

typedef struct DestructorChain {
    struct DestructorChain* next;
    void (*destructor)(void* object, int arg);
    void* object;
} DestructorChain;

extern DestructorChain* __global_destructor_chain;

void __destroy_global_chain(void);

__declspec(section ".dtors") void (*__destroy_global_chain_reference)(void) = __destroy_global_chain;

void __destroy_global_chain(void) {
    DestructorChain* chain;

    while ((chain = __global_destructor_chain) != 0) {
        __global_destructor_chain = chain->next;
        chain->destructor(chain->object, -1);
    }
}
