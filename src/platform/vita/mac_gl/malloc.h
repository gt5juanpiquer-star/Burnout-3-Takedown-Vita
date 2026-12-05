#include <stdlib.h>
#ifndef MAC_MALLOC_H
#define MAC_MALLOC_H
struct mallinfo { int arena, ordblks, uordblks, fordblks, hblkhd; };
static inline struct mallinfo mallinfo(void) { struct mallinfo m = {0,0,0,0,0}; return m; }
#endif
