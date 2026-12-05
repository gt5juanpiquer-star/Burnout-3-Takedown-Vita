#include "plat.h"
#include <pthread.h>
#ifndef MAC_THREADID
#define MAC_THREADID
static inline int sceKernelGetThreadId(void) { return (int)(intptr_t)pthread_self(); }
#endif
