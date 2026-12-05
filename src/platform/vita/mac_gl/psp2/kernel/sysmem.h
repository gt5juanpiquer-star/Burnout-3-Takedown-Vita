#include "plat.h"
#ifndef MAC_SYSMEM_H
#define MAC_SYSMEM_H
typedef struct { unsigned size; int size_user, size_cdram, size_phycont; } SceKernelFreeMemorySizeInfo;
static inline int sceKernelGetFreeMemorySize(SceKernelFreeMemorySizeInfo *i) { i->size_user = i->size_cdram = i->size_phycont = 0; return 0; }
#endif
