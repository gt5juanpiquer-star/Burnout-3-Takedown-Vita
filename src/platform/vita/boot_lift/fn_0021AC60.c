/* 0x0021AC60 — elevado automáticamente de 823 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_002139E0(void);
extern void fn_00213D20(void);
extern void fn_002168B0(void);
extern void fn_0021A770(void);
extern void fn_0021A810(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021AC60(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(5807);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2256), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 2256 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_21AC60: ;
    /* 21AC60: sub esp, 0x73c */
    esp = lf_sub(&fl, esp, 0x73Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21AC66: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AC67: mov esi, dword ptr [esp + 0x744] */
    esi = P_U32((esp + 0x744u), 0);
    /* 21AC6E: test byte ptr [esi + 0x18], 2 */
    (void)lf_logic(&fl, U8((esi + 0x18u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 21AC72: jne 0x21ac81 */
    if (CC_NE(fl)) goto L_21AC81;
    /* 21AC74: mov eax, 0xfffffffa */
    eax = 0xFFFFFFFAu;
    /* 21AC79: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AC7A: add esp, 0x73c */
    esp = lf_add(&fl, esp, 0x73Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21AC80: ret  */
    goto Lret;
L_21AC81: ;
    /* 21AC81: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 21AC84: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AC86: div dword ptr [esi + 0x28] */
    { uint32_t lf_d = U32((esi + 0x28u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 21AC89: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 21AC8C: mov ecx, dword ptr [esp + 0x754] */
    ecx = P_U32((esp + 0x754u), 0);
    /* 21AC93: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AC94: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AC95: mov ebp, dword ptr [esp + 0x758] */
    ebp = P_U32((esp + 0x758u), 0);
    /* 21AC9C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AC9D: mov byte ptr [esp + 0x2c], 0 */
    P_U8((esp + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 21ACA2: mov ebx, edx */
    ebx = edx;
    /* 21ACA4: mov edx, dword ptr [esp + 0x758] */
    edx = P_U32((esp + 0x758u), 0);
    /* 21ACAB: mov edi, ebx */
    edi = ebx;
    /* 21ACAD: imul edi, edi, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21ACB3: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21ACB5: mov eax, dword ptr [esp + 0x764] */
    eax = P_U32((esp + 0x764u), 0);
    /* 21ACBC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ACBD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ACBE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ACBF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ACC0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ACC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ACC2: mov dword ptr [esp + 0x2c], edi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 21ACC6: call 0x21a770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0021A770)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21ACCB: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21ACCE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21ACD0: je 0x21ad0f */
    if (CC_E(fl)) goto L_21AD0F;
    /* 21ACD2: mov eax, dword ptr [esp + 0x768] */
    eax = P_U32((esp + 0x768u), 0);
    /* 21ACD9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21ACDB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21ACDD: je 0x21ad02 */
    if (CC_E(fl)) goto L_21AD02;
    /* 21ACDF: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 21ACE3: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 21ACE7: mov ecx, dword ptr [esp + 0x76c] */
    ecx = P_U32((esp + 0x76Cu), 0);
    /* 21ACEE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ACEF: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 21ACF3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ACF4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ACF5: mov dword ptr [esp + 0x2c], 0x6c697374 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x6C697374u);
    /* 21ACFD: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21ACFF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21AD02: ;
    /* 21AD02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21AD03: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21AD04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21AD05: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AD07: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AD08: add esp, 0x73c */
    esp = lf_add(&fl, esp, 0x73Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21AD0E: ret  */
    goto Lret;
L_21AD0F: ;
    /* 21AD0F: add ebx, 6 */
    ebx = lf_add(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AD12: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AD13: push 0x3703e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703E8u;
    /* 21AD18: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 21AD1C: push 0x720 */
    esp -= 4;
    P_U32(esp, 0) = 0x720u;
    /* 21AD21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AD22: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21AD27: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 21AD2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AD2B: push 0x370690 */
    esp -= 4;
    P_U32(esp, 0) = 0x370690u;
    /* 21AD30: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 21AD34: push 0x720 */
    esp -= 4;
    P_U32(esp, 0) = 0x720u;
    /* 21AD39: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AD3A: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21AD3F: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 21AD42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AD43: push 0x37068c */
    esp -= 4;
    P_U32(esp, 0) = 0x37068Cu;
    /* 21AD48: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 21AD4C: push 0x720 */
    esp -= 4;
    P_U32(esp, 0) = 0x720u;
    /* 21AD51: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AD52: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21AD57: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 21AD5A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AD5B: push 0x370688 */
    esp -= 4;
    P_U32(esp, 0) = 0x370688u;
    /* 21AD60: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 21AD64: push 0x720 */
    esp -= 4;
    P_U32(esp, 0) = 0x720u;
    /* 21AD69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AD6A: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21AD6F: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 21AD72: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AD75: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21AD76: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AD77: push 0x37065c */
    esp -= 4;
    P_U32(esp, 0) = 0x37065Cu;
    /* 21AD7C: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 21AD80: push 0x720 */
    esp -= 4;
    P_U32(esp, 0) = 0x720u;
    /* 21AD85: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AD86: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 21AD89: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21AD8E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 21AD90: push 0x370680 */
    esp -= 4;
    P_U32(esp, 0) = 0x370680u;
    /* 21AD95: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 21AD99: push 0x720 */
    esp -= 4;
    P_U32(esp, 0) = 0x720u;
    /* 21AD9E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AD9F: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21ADA4: mov ebx, dword ptr [esp + 0x784] */
    ebx = P_U32((esp + 0x784u), 0);
    /* 21ADAB: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 21ADAE: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 21ADB1: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21ADB4: mov dword ptr [edi + 0x2c], eax */
    U32((edi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 21ADB7: jne 0x21ae0f */
    if (CC_NE(fl)) goto L_21AE0F;
    /* 21ADB9: cmp dword ptr [esp + 0x758], -0x5d */
    (void)lf_sub(&fl, P_U32((esp + 0x758u), 0), 0xFFFFFFA3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21ADC1: je 0x21adc7 */
    if (CC_E(fl)) goto L_21ADC7;
    /* 21ADC3: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21ADC5: jne 0x21ae17 */
    if (CC_NE(fl)) goto L_21AE17;
L_21ADC7: ;
    /* 21ADC7: mov ecx, dword ptr [esp + 0x760] */
    ecx = P_U32((esp + 0x760u), 0);
    /* 21ADCE: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 21ADD0: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 21ADD3: jne 0x21adda */
    if (CC_NE(fl)) goto L_21ADDA;
    /* 21ADD5: mov eax, 0x37067c */
    eax = 0x37067Cu;
L_21ADDA: ;
    /* 21ADDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ADDB: push 0x370674 */
    esp -= 4;
    P_U32(esp, 0) = 0x370674u;
    /* 21ADE0: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 21ADE4: push 0x720 */
    esp -= 4;
    P_U32(esp, 0) = 0x720u;
    /* 21ADE9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ADEA: call 0x213d20 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00213D20)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200), P_U32(esp, 204), P_U32(esp, 208), P_U32(esp, 212), P_U32(esp, 216), P_U32(esp, 220), P_U32(esp, 224), P_U32(esp, 228), P_U32(esp, 232), P_U32(esp, 236), P_U32(esp, 240), P_U32(esp, 244), P_U32(esp, 248), P_U32(esp, 252), P_U32(esp, 256), P_U32(esp, 260), P_U32(esp, 264), P_U32(esp, 268), P_U32(esp, 272), P_U32(esp, 276), P_U32(esp, 280), P_U32(esp, 284), P_U32(esp, 288), P_U32(esp, 292), P_U32(esp, 296), P_U32(esp, 300), P_U32(esp, 304), P_U32(esp, 308), P_U32(esp, 312), P_U32(esp, 316), P_U32(esp, 320), P_U32(esp, 324), P_U32(esp, 328), P_U32(esp, 332), P_U32(esp, 336), P_U32(esp, 340), P_U32(esp, 344), P_U32(esp, 348), P_U32(esp, 352), P_U32(esp, 356), P_U32(esp, 360), P_U32(esp, 364), P_U32(esp, 368), P_U32(esp, 372), P_U32(esp, 376), P_U32(esp, 380), P_U32(esp, 384), P_U32(esp, 388), P_U32(esp, 392), P_U32(esp, 396), P_U32(esp, 400), P_U32(esp, 404), P_U32(esp, 408), P_U32(esp, 412), P_U32(esp, 416), P_U32(esp, 420), P_U32(esp, 424), P_U32(esp, 428), P_U32(esp, 432), P_U32(esp, 436), P_U32(esp, 440), P_U32(esp, 444), P_U32(esp, 448), P_U32(esp, 452), P_U32(esp, 456), P_U32(esp, 460), P_U32(esp, 464), P_U32(esp, 468), P_U32(esp, 472), P_U32(esp, 476), P_U32(esp, 480), P_U32(esp, 484), P_U32(esp, 488), P_U32(esp, 492), P_U32(esp, 496), P_U32(esp, 500), P_U32(esp, 504), P_U32(esp, 508), P_U32(esp, 512), P_U32(esp, 516), P_U32(esp, 520), P_U32(esp, 524), P_U32(esp, 528), P_U32(esp, 532), P_U32(esp, 536), P_U32(esp, 540), P_U32(esp, 544), P_U32(esp, 548), P_U32(esp, 552), P_U32(esp, 556), P_U32(esp, 560), P_U32(esp, 564), P_U32(esp, 568), P_U32(esp, 572), P_U32(esp, 576), P_U32(esp, 580), P_U32(esp, 584), P_U32(esp, 588), P_U32(esp, 592), P_U32(esp, 596), P_U32(esp, 600), P_U32(esp, 604), P_U32(esp, 608), P_U32(esp, 612), P_U32(esp, 616), P_U32(esp, 620), P_U32(esp, 624), P_U32(esp, 628), P_U32(esp, 632), P_U32(esp, 636), P_U32(esp, 640), P_U32(esp, 644), P_U32(esp, 648), P_U32(esp, 652), P_U32(esp, 656), P_U32(esp, 660), P_U32(esp, 664), P_U32(esp, 668), P_U32(esp, 672), P_U32(esp, 676), P_U32(esp, 680), P_U32(esp, 684), P_U32(esp, 688), P_U32(esp, 692), P_U32(esp, 696), P_U32(esp, 700), P_U32(esp, 704), P_U32(esp, 708), P_U32(esp, 712), P_U32(esp, 716), P_U32(esp, 720), P_U32(esp, 724), P_U32(esp, 728), P_U32(esp, 732), P_U32(esp, 736), P_U32(esp, 740), P_U32(esp, 744), P_U32(esp, 748), P_U32(esp, 752), P_U32(esp, 756), P_U32(esp, 760), P_U32(esp, 764), P_U32(esp, 768), P_U32(esp, 772), P_U32(esp, 776), P_U32(esp, 780), P_U32(esp, 784), P_U32(esp, 788), P_U32(esp, 792), P_U32(esp, 796), P_U32(esp, 800), P_U32(esp, 804), P_U32(esp, 808), P_U32(esp, 812), P_U32(esp, 816), P_U32(esp, 820), P_U32(esp, 824), P_U32(esp, 828), P_U32(esp, 832), P_U32(esp, 836), P_U32(esp, 840), P_U32(esp, 844), P_U32(esp, 848), P_U32(esp, 852), P_U32(esp, 856), P_U32(esp, 860), P_U32(esp, 864), P_U32(esp, 868), P_U32(esp, 872), P_U32(esp, 876), P_U32(esp, 880), P_U32(esp, 884), P_U32(esp, 888), P_U32(esp, 892), P_U32(esp, 896), P_U32(esp, 900), P_U32(esp, 904), P_U32(esp, 908), P_U32(esp, 912), P_U32(esp, 916), P_U32(esp, 920), P_U32(esp, 924), P_U32(esp, 928), P_U32(esp, 932), P_U32(esp, 936), P_U32(esp, 940), P_U32(esp, 944), P_U32(esp, 948), P_U32(esp, 952), P_U32(esp, 956), P_U32(esp, 960), P_U32(esp, 964), P_U32(esp, 968), P_U32(esp, 972), P_U32(esp, 976), P_U32(esp, 980), P_U32(esp, 984), P_U32(esp, 988), P_U32(esp, 992), P_U32(esp, 996), P_U32(esp, 1000), P_U32(esp, 1004), P_U32(esp, 1008), P_U32(esp, 1012), P_U32(esp, 1016), P_U32(esp, 1020), P_U32(esp, 1024), P_U32(esp, 1028), P_U32(esp, 1032), P_U32(esp, 1036), P_U32(esp, 1040), P_U32(esp, 1044), P_U32(esp, 1048), P_U32(esp, 1052), P_U32(esp, 1056), P_U32(esp, 1060), P_U32(esp, 1064), P_U32(esp, 1068), P_U32(esp, 1072), P_U32(esp, 1076), P_U32(esp, 1080), P_U32(esp, 1084), P_U32(esp, 1088), P_U32(esp, 1092), P_U32(esp, 1096), P_U32(esp, 1100), P_U32(esp, 1104), P_U32(esp, 1108), P_U32(esp, 1112), P_U32(esp, 1116), P_U32(esp, 1120), P_U32(esp, 1124), P_U32(esp, 1128), P_U32(esp, 1132), P_U32(esp, 1136), P_U32(esp, 1140), P_U32(esp, 1144), P_U32(esp, 1148), P_U32(esp, 1152), P_U32(esp, 1156), P_U32(esp, 1160), P_U32(esp, 1164), P_U32(esp, 1168), P_U32(esp, 1172), P_U32(esp, 1176), P_U32(esp, 1180), P_U32(esp, 1184), P_U32(esp, 1188), P_U32(esp, 1192), P_U32(esp, 1196), P_U32(esp, 1200), P_U32(esp, 1204), P_U32(esp, 1208), P_U32(esp, 1212), P_U32(esp, 1216), P_U32(esp, 1220), P_U32(esp, 1224), P_U32(esp, 1228), P_U32(esp, 1232), P_U32(esp, 1236), P_U32(esp, 1240), P_U32(esp, 1244), P_U32(esp, 1248), P_U32(esp, 1252), P_U32(esp, 1256), P_U32(esp, 1260), P_U32(esp, 1264), P_U32(esp, 1268), P_U32(esp, 1272), P_U32(esp, 1276), P_U32(esp, 1280), P_U32(esp, 1284), P_U32(esp, 1288), P_U32(esp, 1292), P_U32(esp, 1296), P_U32(esp, 1300), P_U32(esp, 1304), P_U32(esp, 1308), P_U32(esp, 1312), P_U32(esp, 1316), P_U32(esp, 1320), P_U32(esp, 1324), P_U32(esp, 1328), P_U32(esp, 1332), P_U32(esp, 1336), P_U32(esp, 1340), P_U32(esp, 1344), P_U32(esp, 1348), P_U32(esp, 1352), P_U32(esp, 1356), P_U32(esp, 1360), P_U32(esp, 1364), P_U32(esp, 1368), P_U32(esp, 1372), P_U32(esp, 1376), P_U32(esp, 1380), P_U32(esp, 1384), P_U32(esp, 1388), P_U32(esp, 1392), P_U32(esp, 1396), P_U32(esp, 1400), P_U32(esp, 1404), P_U32(esp, 1408), P_U32(esp, 1412), P_U32(esp, 1416), P_U32(esp, 1420), P_U32(esp, 1424), P_U32(esp, 1428), P_U32(esp, 1432), P_U32(esp, 1436), P_U32(esp, 1440), P_U32(esp, 1444), P_U32(esp, 1448), P_U32(esp, 1452), P_U32(esp, 1456), P_U32(esp, 1460), P_U32(esp, 1464), P_U32(esp, 1468), P_U32(esp, 1472), P_U32(esp, 1476), P_U32(esp, 1480), P_U32(esp, 1484), P_U32(esp, 1488), P_U32(esp, 1492), P_U32(esp, 1496), P_U32(esp, 1500), P_U32(esp, 1504), P_U32(esp, 1508), P_U32(esp, 1512), P_U32(esp, 1516), P_U32(esp, 1520), P_U32(esp, 1524), P_U32(esp, 1528), P_U32(esp, 1532), P_U32(esp, 1536), P_U32(esp, 1540), P_U32(esp, 1544), P_U32(esp, 1548), P_U32(esp, 1552), P_U32(esp, 1556), P_U32(esp, 1560), P_U32(esp, 1564), P_U32(esp, 1568), P_U32(esp, 1572), P_U32(esp, 1576), P_U32(esp, 1580), P_U32(esp, 1584), P_U32(esp, 1588), P_U32(esp, 1592), P_U32(esp, 1596), P_U32(esp, 1600), P_U32(esp, 1604), P_U32(esp, 1608), P_U32(esp, 1612), P_U32(esp, 1616), P_U32(esp, 1620), P_U32(esp, 1624), P_U32(esp, 1628), P_U32(esp, 1632), P_U32(esp, 1636), P_U32(esp, 1640), P_U32(esp, 1644), P_U32(esp, 1648), P_U32(esp, 1652), P_U32(esp, 1656), P_U32(esp, 1660), P_U32(esp, 1664), P_U32(esp, 1668), P_U32(esp, 1672), P_U32(esp, 1676), P_U32(esp, 1680), P_U32(esp, 1684), P_U32(esp, 1688), P_U32(esp, 1692), P_U32(esp, 1696), P_U32(esp, 1700), P_U32(esp, 1704), P_U32(esp, 1708), P_U32(esp, 1712), P_U32(esp, 1716), P_U32(esp, 1720), P_U32(esp, 1724), P_U32(esp, 1728), P_U32(esp, 1732), P_U32(esp, 1736), P_U32(esp, 1740), P_U32(esp, 1744), P_U32(esp, 1748), P_U32(esp, 1752), P_U32(esp, 1756), P_U32(esp, 1760), P_U32(esp, 1764), P_U32(esp, 1768), P_U32(esp, 1772), P_U32(esp, 1776), P_U32(esp, 1780), P_U32(esp, 1784), P_U32(esp, 1788), P_U32(esp, 1792), P_U32(esp, 1796), P_U32(esp, 1800), P_U32(esp, 1804), P_U32(esp, 1808), P_U32(esp, 1812), P_U32(esp, 1816), P_U32(esp, 1820), P_U32(esp, 1824), P_U32(esp, 1828), P_U32(esp, 1832), P_U32(esp, 1836), P_U32(esp, 1840), P_U32(esp, 1844), P_U32(esp, 1848), P_U32(esp, 1852), P_U32(esp, 1856), P_U32(esp, 1860), P_U32(esp, 1864), P_U32(esp, 1868), P_U32(esp, 1872), P_U32(esp, 1876), P_U32(esp, 1880), P_U32(esp, 1884), P_U32(esp, 1888), P_U32(esp, 1892), P_U32(esp, 1896), P_U32(esp, 1900), P_U32(esp, 1904), P_U32(esp, 1908), P_U32(esp, 1912), P_U32(esp, 1916), P_U32(esp, 1920), P_U32(esp, 1924), P_U32(esp, 1928), P_U32(esp, 1932), P_U32(esp, 1936), P_U32(esp, 1940), P_U32(esp, 1944), P_U32(esp, 1948), P_U32(esp, 1952), P_U32(esp, 1956), P_U32(esp, 1960), P_U32(esp, 1964), P_U32(esp, 1968), P_U32(esp, 1972), P_U32(esp, 1976), P_U32(esp, 1980), P_U32(esp, 1984), P_U32(esp, 1988), P_U32(esp, 1992), P_U32(esp, 1996), P_U32(esp, 2000), P_U32(esp, 2004), P_U32(esp, 2008), P_U32(esp, 2012), P_U32(esp, 2016), P_U32(esp, 2020), P_U32(esp, 2024), P_U32(esp, 2028), P_U32(esp, 2032), P_U32(esp, 2036), P_U32(esp, 2040), P_U32(esp, 2044), P_U32(esp, 2048), P_U32(esp, 2052), P_U32(esp, 2056), P_U32(esp, 2060), P_U32(esp, 2064), P_U32(esp, 2068), P_U32(esp, 2072), P_U32(esp, 2076), P_U32(esp, 2080), P_U32(esp, 2084), P_U32(esp, 2088), P_U32(esp, 2092), P_U32(esp, 2096), P_U32(esp, 2100), P_U32(esp, 2104), P_U32(esp, 2108), P_U32(esp, 2112), P_U32(esp, 2116), P_U32(esp, 2120), P_U32(esp, 2124), P_U32(esp, 2128), P_U32(esp, 2132), P_U32(esp, 2136), P_U32(esp, 2140), P_U32(esp, 2144), P_U32(esp, 2148), P_U32(esp, 2152), P_U32(esp, 2156), P_U32(esp, 2160), P_U32(esp, 2164), P_U32(esp, 2168), P_U32(esp, 2172), P_U32(esp, 2176), P_U32(esp, 2180), P_U32(esp, 2184), P_U32(esp, 2188), P_U32(esp, 2192), P_U32(esp, 2196), P_U32(esp, 2200), P_U32(esp, 2204), P_U32(esp, 2208), P_U32(esp, 2212), P_U32(esp, 2216), P_U32(esp, 2220), P_U32(esp, 2224), P_U32(esp, 2228), P_U32(esp, 2232), P_U32(esp, 2236), P_U32(esp, 2240), P_U32(esp, 2244), P_U32(esp, 2248), P_U32(esp, 2252), P_U32(esp, 2256), P_U32(esp, 2260), P_U32(esp, 2264), P_U32(esp, 2268), P_U32(esp, 2272), P_U32(esp, 2276), P_U32(esp, 2280), P_U32(esp, 2284), P_U32(esp, 2288), P_U32(esp, 2292), P_U32(esp, 2296), P_U32(esp, 2300), P_U32(esp, 2304), P_U32(esp, 2308), P_U32(esp, 2312), P_U32(esp, 2316), P_U32(esp, 2320), P_U32(esp, 2324), P_U32(esp, 2328), P_U32(esp, 2332), P_U32(esp, 2336), P_U32(esp, 2340), P_U32(esp, 2344), P_U32(esp, 2348), P_U32(esp, 2352), P_U32(esp, 2356), P_U32(esp, 2360), P_U32(esp, 2364), P_U32(esp, 2368), P_U32(esp, 2372), P_U32(esp, 2376), P_U32(esp, 2380), P_U32(esp, 2384), P_U32(esp, 2388), P_U32(esp, 2392), P_U32(esp, 2396), P_U32(esp, 2400), P_U32(esp, 2404), P_U32(esp, 2408), P_U32(esp, 2412), P_U32(esp, 2416), P_U32(esp, 2420), P_U32(esp, 2424), P_U32(esp, 2428), P_U32(esp, 2432), P_U32(esp, 2436), P_U32(esp, 2440), P_U32(esp, 2444), P_U32(esp, 2448), P_U32(esp, 2452), P_U32(esp, 2456), P_U32(esp, 2460), P_U32(esp, 2464), P_U32(esp, 2468), P_U32(esp, 2472), P_U32(esp, 2476), P_U32(esp, 2480), P_U32(esp, 2484), P_U32(esp, 2488), P_U32(esp, 2492), P_U32(esp, 2496), P_U32(esp, 2500), P_U32(esp, 2504), P_U32(esp, 2508), P_U32(esp, 2512), P_U32(esp, 2516), P_U32(esp, 2520), P_U32(esp, 2524), P_U32(esp, 2528), P_U32(esp, 2532), P_U32(esp, 2536), P_U32(esp, 2540), P_U32(esp, 2544), P_U32(esp, 2548), P_U32(esp, 2552), P_U32(esp, 2556), P_U32(esp, 2560), P_U32(esp, 2564), P_U32(esp, 2568), P_U32(esp, 2572), P_U32(esp, 2576), P_U32(esp, 2580), P_U32(esp, 2584), P_U32(esp, 2588), P_U32(esp, 2592), P_U32(esp, 2596), P_U32(esp, 2600), P_U32(esp, 2604), P_U32(esp, 2608), P_U32(esp, 2612), P_U32(esp, 2616), P_U32(esp, 2620), P_U32(esp, 2624), P_U32(esp, 2628), P_U32(esp, 2632), P_U32(esp, 2636), P_U32(esp, 2640), P_U32(esp, 2644), P_U32(esp, 2648), P_U32(esp, 2652), P_U32(esp, 2656), P_U32(esp, 2660), P_U32(esp, 2664), P_U32(esp, 2668), P_U32(esp, 2672), P_U32(esp, 2676), P_U32(esp, 2680), P_U32(esp, 2684), P_U32(esp, 2688), P_U32(esp, 2692), P_U32(esp, 2696), P_U32(esp, 2700), P_U32(esp, 2704), P_U32(esp, 2708), P_U32(esp, 2712), P_U32(esp, 2716), P_U32(esp, 2720), P_U32(esp, 2724), P_U32(esp, 2728), P_U32(esp, 2732), P_U32(esp, 2736), P_U32(esp, 2740), P_U32(esp, 2744), P_U32(esp, 2748), P_U32(esp, 2752), P_U32(esp, 2756), P_U32(esp, 2760), P_U32(esp, 2764), P_U32(esp, 2768), P_U32(esp, 2772), P_U32(esp, 2776), P_U32(esp, 2780), P_U32(esp, 2784), P_U32(esp, 2788), P_U32(esp, 2792), P_U32(esp, 2796), P_U32(esp, 2800), P_U32(esp, 2804), P_U32(esp, 2808), P_U32(esp, 2812), P_U32(esp, 2816), P_U32(esp, 2820), P_U32(esp, 2824), P_U32(esp, 2828), P_U32(esp, 2832), P_U32(esp, 2836), P_U32(esp, 2840), P_U32(esp, 2844), P_U32(esp, 2848), P_U32(esp, 2852), P_U32(esp, 2856), P_U32(esp, 2860), P_U32(esp, 2864), P_U32(esp, 2868), P_U32(esp, 2872), P_U32(esp, 2876), P_U32(esp, 2880), P_U32(esp, 2884), P_U32(esp, 2888), P_U32(esp, 2892), P_U32(esp, 2896), P_U32(esp, 2900), P_U32(esp, 2904), P_U32(esp, 2908), P_U32(esp, 2912), P_U32(esp, 2916), P_U32(esp, 2920), P_U32(esp, 2924), P_U32(esp, 2928), P_U32(esp, 2932), P_U32(esp, 2936), P_U32(esp, 2940), P_U32(esp, 2944), P_U32(esp, 2948), P_U32(esp, 2952), P_U32(esp, 2956), P_U32(esp, 2960), P_U32(esp, 2964), P_U32(esp, 2968), P_U32(esp, 2972), P_U32(esp, 2976), P_U32(esp, 2980), P_U32(esp, 2984), P_U32(esp, 2988), P_U32(esp, 2992), P_U32(esp, 2996), P_U32(esp, 3000), P_U32(esp, 3004), P_U32(esp, 3008), P_U32(esp, 3012), P_U32(esp, 3016), P_U32(esp, 3020), P_U32(esp, 3024), P_U32(esp, 3028), P_U32(esp, 3032), P_U32(esp, 3036), P_U32(esp, 3040), P_U32(esp, 3044), P_U32(esp, 3048), P_U32(esp, 3052), P_U32(esp, 3056), P_U32(esp, 3060), P_U32(esp, 3064), P_U32(esp, 3068), P_U32(esp, 3072), P_U32(esp, 3076), P_U32(esp, 3080), P_U32(esp, 3084), P_U32(esp, 3088), P_U32(esp, 3092), P_U32(esp, 3096), P_U32(esp, 3100), P_U32(esp, 3104), P_U32(esp, 3108), P_U32(esp, 3112), P_U32(esp, 3116), P_U32(esp, 3120), P_U32(esp, 3124), P_U32(esp, 3128), P_U32(esp, 3132), P_U32(esp, 3136), P_U32(esp, 3140), P_U32(esp, 3144), P_U32(esp, 3148), P_U32(esp, 3152), P_U32(esp, 3156), P_U32(esp, 3160), P_U32(esp, 3164), P_U32(esp, 3168), P_U32(esp, 3172), P_U32(esp, 3176), P_U32(esp, 3180), P_U32(esp, 3184), P_U32(esp, 3188), P_U32(esp, 3192), P_U32(esp, 3196), P_U32(esp, 3200), P_U32(esp, 3204), P_U32(esp, 3208), P_U32(esp, 3212), P_U32(esp, 3216), P_U32(esp, 3220), P_U32(esp, 3224), P_U32(esp, 3228), P_U32(esp, 3232), P_U32(esp, 3236), P_U32(esp, 3240), P_U32(esp, 3244), P_U32(esp, 3248), P_U32(esp, 3252), P_U32(esp, 3256), P_U32(esp, 3260), P_U32(esp, 3264), P_U32(esp, 3268), P_U32(esp, 3272), P_U32(esp, 3276), P_U32(esp, 3280), P_U32(esp, 3284), P_U32(esp, 3288), P_U32(esp, 3292), P_U32(esp, 3296), P_U32(esp, 3300), P_U32(esp, 3304), P_U32(esp, 3308), P_U32(esp, 3312), P_U32(esp, 3316), P_U32(esp, 3320), P_U32(esp, 3324), P_U32(esp, 3328), P_U32(esp, 3332), P_U32(esp, 3336), P_U32(esp, 3340), P_U32(esp, 3344), P_U32(esp, 3348), P_U32(esp, 3352), P_U32(esp, 3356), P_U32(esp, 3360), P_U32(esp, 3364), P_U32(esp, 3368), P_U32(esp, 3372), P_U32(esp, 3376), P_U32(esp, 3380), P_U32(esp, 3384), P_U32(esp, 3388), P_U32(esp, 3392), P_U32(esp, 3396), P_U32(esp, 3400), P_U32(esp, 3404), P_U32(esp, 3408), P_U32(esp, 3412), P_U32(esp, 3416), P_U32(esp, 3420), P_U32(esp, 3424), P_U32(esp, 3428), P_U32(esp, 3432), P_U32(esp, 3436), P_U32(esp, 3440), P_U32(esp, 3444), P_U32(esp, 3448), P_U32(esp, 3452), P_U32(esp, 3456), P_U32(esp, 3460), P_U32(esp, 3464), P_U32(esp, 3468), P_U32(esp, 3472), P_U32(esp, 3476), P_U32(esp, 3480), P_U32(esp, 3484), P_U32(esp, 3488), P_U32(esp, 3492), P_U32(esp, 3496), P_U32(esp, 3500), P_U32(esp, 3504), P_U32(esp, 3508), P_U32(esp, 3512), P_U32(esp, 3516), P_U32(esp, 3520), P_U32(esp, 3524), P_U32(esp, 3528), P_U32(esp, 3532), P_U32(esp, 3536), P_U32(esp, 3540), P_U32(esp, 3544), P_U32(esp, 3548), P_U32(esp, 3552), P_U32(esp, 3556), P_U32(esp, 3560), P_U32(esp, 3564), P_U32(esp, 3568), P_U32(esp, 3572), P_U32(esp, 3576), P_U32(esp, 3580), P_U32(esp, 3584), P_U32(esp, 3588), P_U32(esp, 3592), P_U32(esp, 3596), P_U32(esp, 3600), P_U32(esp, 3604), P_U32(esp, 3608), P_U32(esp, 3612), P_U32(esp, 3616), P_U32(esp, 3620), P_U32(esp, 3624), P_U32(esp, 3628), P_U32(esp, 3632), P_U32(esp, 3636), P_U32(esp, 3640), P_U32(esp, 3644), P_U32(esp, 3648), P_U32(esp, 3652), P_U32(esp, 3656), P_U32(esp, 3660), P_U32(esp, 3664), P_U32(esp, 3668), P_U32(esp, 3672), P_U32(esp, 3676), P_U32(esp, 3680), P_U32(esp, 3684), P_U32(esp, 3688), P_U32(esp, 3692), P_U32(esp, 3696), P_U32(esp, 3700), P_U32(esp, 3704), P_U32(esp, 3708), P_U32(esp, 3712), P_U32(esp, 3716), P_U32(esp, 3720), P_U32(esp, 3724), P_U32(esp, 3728), P_U32(esp, 3732), P_U32(esp, 3736), P_U32(esp, 3740), P_U32(esp, 3744), P_U32(esp, 3748), P_U32(esp, 3752), P_U32(esp, 3756), P_U32(esp, 3760), P_U32(esp, 3764), P_U32(esp, 3768), P_U32(esp, 3772), P_U32(esp, 3776), P_U32(esp, 3780), P_U32(esp, 3784), P_U32(esp, 3788), P_U32(esp, 3792), P_U32(esp, 3796), P_U32(esp, 3800), P_U32(esp, 3804), P_U32(esp, 3808), P_U32(esp, 3812), P_U32(esp, 3816), P_U32(esp, 3820), P_U32(esp, 3824), P_U32(esp, 3828), P_U32(esp, 3832), P_U32(esp, 3836), P_U32(esp, 3840), P_U32(esp, 3844), P_U32(esp, 3848), P_U32(esp, 3852), P_U32(esp, 3856), P_U32(esp, 3860), P_U32(esp, 3864), P_U32(esp, 3868), P_U32(esp, 3872), P_U32(esp, 3876), P_U32(esp, 3880), P_U32(esp, 3884), P_U32(esp, 3888), P_U32(esp, 3892), P_U32(esp, 3896), P_U32(esp, 3900), P_U32(esp, 3904), P_U32(esp, 3908), P_U32(esp, 3912), P_U32(esp, 3916), P_U32(esp, 3920), P_U32(esp, 3924), P_U32(esp, 3928), P_U32(esp, 3932), P_U32(esp, 3936), P_U32(esp, 3940), P_U32(esp, 3944), P_U32(esp, 3948), P_U32(esp, 3952), P_U32(esp, 3956), P_U32(esp, 3960), P_U32(esp, 3964), P_U32(esp, 3968), P_U32(esp, 3972), P_U32(esp, 3976), P_U32(esp, 3980), P_U32(esp, 3984), P_U32(esp, 3988), P_U32(esp, 3992), P_U32(esp, 3996), P_U32(esp, 4000), P_U32(esp, 4004), P_U32(esp, 4008), P_U32(esp, 4012), P_U32(esp, 4016), P_U32(esp, 4020), P_U32(esp, 4024), P_U32(esp, 4028), P_U32(esp, 4032), P_U32(esp, 4036), P_U32(esp, 4040), P_U32(esp, 4044), P_U32(esp, 4048), P_U32(esp, 4052), P_U32(esp, 4056), P_U32(esp, 4060), P_U32(esp, 4064), P_U32(esp, 4068), P_U32(esp, 4072), P_U32(esp, 4076), P_U32(esp, 4080), P_U32(esp, 4084), P_U32(esp, 4088), P_U32(esp, 4092), P_U32(esp, 4096), P_U32(esp, 4100), P_U32(esp, 4104), P_U32(esp, 4108), P_U32(esp, 4112), P_U32(esp, 4116), P_U32(esp, 4120), P_U32(esp, 4124), P_U32(esp, 4128), P_U32(esp, 4132), P_U32(esp, 4136), P_U32(esp, 4140), P_U32(esp, 4144), P_U32(esp, 4148), P_U32(esp, 4152), P_U32(esp, 4156), P_U32(esp, 4160), P_U32(esp, 4164), P_U32(esp, 4168), P_U32(esp, 4172), P_U32(esp, 4176), P_U32(esp, 4180), P_U32(esp, 4184), P_U32(esp, 4188), P_U32(esp, 4192), P_U32(esp, 4196), P_U32(esp, 4200), P_U32(esp, 4204), P_U32(esp, 4208), P_U32(esp, 4212), P_U32(esp, 4216), P_U32(esp, 4220), P_U32(esp, 4224), P_U32(esp, 4228), P_U32(esp, 4232), P_U32(esp, 4236), P_U32(esp, 4240), P_U32(esp, 4244), P_U32(esp, 4248), P_U32(esp, 4252), P_U32(esp, 4256), P_U32(esp, 4260), P_U32(esp, 4264), P_U32(esp, 4268), P_U32(esp, 4272), P_U32(esp, 4276), P_U32(esp, 4280), P_U32(esp, 4284), P_U32(esp, 4288), P_U32(esp, 4292), P_U32(esp, 4296), P_U32(esp, 4300), P_U32(esp, 4304), P_U32(esp, 4308), P_U32(esp, 4312), P_U32(esp, 4316), P_U32(esp, 4320), P_U32(esp, 4324), P_U32(esp, 4328), P_U32(esp, 4332), P_U32(esp, 4336), P_U32(esp, 4340), P_U32(esp, 4344), P_U32(esp, 4348), P_U32(esp, 4352), P_U32(esp, 4356), P_U32(esp, 4360), P_U32(esp, 4364), P_U32(esp, 4368), P_U32(esp, 4372), P_U32(esp, 4376), P_U32(esp, 4380), P_U32(esp, 4384), P_U32(esp, 4388), P_U32(esp, 4392), P_U32(esp, 4396), P_U32(esp, 4400), P_U32(esp, 4404), P_U32(esp, 4408), P_U32(esp, 4412), P_U32(esp, 4416), P_U32(esp, 4420), P_U32(esp, 4424), P_U32(esp, 4428), P_U32(esp, 4432), P_U32(esp, 4436), P_U32(esp, 4440), P_U32(esp, 4444), P_U32(esp, 4448), P_U32(esp, 4452), P_U32(esp, 4456), P_U32(esp, 4460), P_U32(esp, 4464), P_U32(esp, 4468), P_U32(esp, 4472), P_U32(esp, 4476), P_U32(esp, 4480), P_U32(esp, 4484), P_U32(esp, 4488), P_U32(esp, 4492), P_U32(esp, 4496), P_U32(esp, 4500), P_U32(esp, 4504), P_U32(esp, 4508), P_U32(esp, 4512), P_U32(esp, 4516), P_U32(esp, 4520), P_U32(esp, 4524), P_U32(esp, 4528), P_U32(esp, 4532), P_U32(esp, 4536), P_U32(esp, 4540), P_U32(esp, 4544), P_U32(esp, 4548), P_U32(esp, 4552), P_U32(esp, 4556), P_U32(esp, 4560), P_U32(esp, 4564), P_U32(esp, 4568), P_U32(esp, 4572), P_U32(esp, 4576), P_U32(esp, 4580), P_U32(esp, 4584), P_U32(esp, 4588), P_U32(esp, 4592), P_U32(esp, 4596), P_U32(esp, 4600), P_U32(esp, 4604), P_U32(esp, 4608), P_U32(esp, 4612), P_U32(esp, 4616), P_U32(esp, 4620), P_U32(esp, 4624), P_U32(esp, 4628), P_U32(esp, 4632), P_U32(esp, 4636));
    /* 21ADEF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21ADF2: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21ADF4: jl 0x21af26 */
    if (CC_L(fl)) goto L_21AF26;
    /* 21ADFA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21ADFB: push 0x370654 */
    esp -= 4;
    P_U32(esp, 0) = 0x370654u;
    /* 21AE00: push 0x720 */
    esp -= 4;
    P_U32(esp, 0) = 0x720u;
    /* 21AE05: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 21AE09: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AE0A: jmp 0x21af1e */
    goto L_21AF1E;
L_21AE0F: ;
    /* 21AE0F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AE11: jle 0x21aeeb */
    if (CC_LE(fl)) goto L_21AEEB;
L_21AE17: ;
    /* 21AE17: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21AE1C: push 0x37066c */
    esp -= 4;
    P_U32(esp, 0) = 0x37066Cu;
    /* 21AE21: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 21AE25: push 0x720 */
    esp -= 4;
    P_U32(esp, 0) = 0x720u;
    /* 21AE2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AE2B: call 0x213d20 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00213D20)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200), P_U32(esp, 204), P_U32(esp, 208), P_U32(esp, 212), P_U32(esp, 216), P_U32(esp, 220), P_U32(esp, 224), P_U32(esp, 228), P_U32(esp, 232), P_U32(esp, 236), P_U32(esp, 240), P_U32(esp, 244), P_U32(esp, 248), P_U32(esp, 252), P_U32(esp, 256), P_U32(esp, 260), P_U32(esp, 264), P_U32(esp, 268), P_U32(esp, 272), P_U32(esp, 276), P_U32(esp, 280), P_U32(esp, 284), P_U32(esp, 288), P_U32(esp, 292), P_U32(esp, 296), P_U32(esp, 300), P_U32(esp, 304), P_U32(esp, 308), P_U32(esp, 312), P_U32(esp, 316), P_U32(esp, 320), P_U32(esp, 324), P_U32(esp, 328), P_U32(esp, 332), P_U32(esp, 336), P_U32(esp, 340), P_U32(esp, 344), P_U32(esp, 348), P_U32(esp, 352), P_U32(esp, 356), P_U32(esp, 360), P_U32(esp, 364), P_U32(esp, 368), P_U32(esp, 372), P_U32(esp, 376), P_U32(esp, 380), P_U32(esp, 384), P_U32(esp, 388), P_U32(esp, 392), P_U32(esp, 396), P_U32(esp, 400), P_U32(esp, 404), P_U32(esp, 408), P_U32(esp, 412), P_U32(esp, 416), P_U32(esp, 420), P_U32(esp, 424), P_U32(esp, 428), P_U32(esp, 432), P_U32(esp, 436), P_U32(esp, 440), P_U32(esp, 444), P_U32(esp, 448), P_U32(esp, 452), P_U32(esp, 456), P_U32(esp, 460), P_U32(esp, 464), P_U32(esp, 468), P_U32(esp, 472), P_U32(esp, 476), P_U32(esp, 480), P_U32(esp, 484), P_U32(esp, 488), P_U32(esp, 492), P_U32(esp, 496), P_U32(esp, 500), P_U32(esp, 504), P_U32(esp, 508), P_U32(esp, 512), P_U32(esp, 516), P_U32(esp, 520), P_U32(esp, 524), P_U32(esp, 528), P_U32(esp, 532), P_U32(esp, 536), P_U32(esp, 540), P_U32(esp, 544), P_U32(esp, 548), P_U32(esp, 552), P_U32(esp, 556), P_U32(esp, 560), P_U32(esp, 564), P_U32(esp, 568), P_U32(esp, 572), P_U32(esp, 576), P_U32(esp, 580), P_U32(esp, 584), P_U32(esp, 588), P_U32(esp, 592), P_U32(esp, 596), P_U32(esp, 600), P_U32(esp, 604), P_U32(esp, 608), P_U32(esp, 612), P_U32(esp, 616), P_U32(esp, 620), P_U32(esp, 624), P_U32(esp, 628), P_U32(esp, 632), P_U32(esp, 636), P_U32(esp, 640), P_U32(esp, 644), P_U32(esp, 648), P_U32(esp, 652), P_U32(esp, 656), P_U32(esp, 660), P_U32(esp, 664), P_U32(esp, 668), P_U32(esp, 672), P_U32(esp, 676), P_U32(esp, 680), P_U32(esp, 684), P_U32(esp, 688), P_U32(esp, 692), P_U32(esp, 696), P_U32(esp, 700), P_U32(esp, 704), P_U32(esp, 708), P_U32(esp, 712), P_U32(esp, 716), P_U32(esp, 720), P_U32(esp, 724), P_U32(esp, 728), P_U32(esp, 732), P_U32(esp, 736), P_U32(esp, 740), P_U32(esp, 744), P_U32(esp, 748), P_U32(esp, 752), P_U32(esp, 756), P_U32(esp, 760), P_U32(esp, 764), P_U32(esp, 768), P_U32(esp, 772), P_U32(esp, 776), P_U32(esp, 780), P_U32(esp, 784), P_U32(esp, 788), P_U32(esp, 792), P_U32(esp, 796), P_U32(esp, 800), P_U32(esp, 804), P_U32(esp, 808), P_U32(esp, 812), P_U32(esp, 816), P_U32(esp, 820), P_U32(esp, 824), P_U32(esp, 828), P_U32(esp, 832), P_U32(esp, 836), P_U32(esp, 840), P_U32(esp, 844), P_U32(esp, 848), P_U32(esp, 852), P_U32(esp, 856), P_U32(esp, 860), P_U32(esp, 864), P_U32(esp, 868), P_U32(esp, 872), P_U32(esp, 876), P_U32(esp, 880), P_U32(esp, 884), P_U32(esp, 888), P_U32(esp, 892), P_U32(esp, 896), P_U32(esp, 900), P_U32(esp, 904), P_U32(esp, 908), P_U32(esp, 912), P_U32(esp, 916), P_U32(esp, 920), P_U32(esp, 924), P_U32(esp, 928), P_U32(esp, 932), P_U32(esp, 936), P_U32(esp, 940), P_U32(esp, 944), P_U32(esp, 948), P_U32(esp, 952), P_U32(esp, 956), P_U32(esp, 960), P_U32(esp, 964), P_U32(esp, 968), P_U32(esp, 972), P_U32(esp, 976), P_U32(esp, 980), P_U32(esp, 984), P_U32(esp, 988), P_U32(esp, 992), P_U32(esp, 996), P_U32(esp, 1000), P_U32(esp, 1004), P_U32(esp, 1008), P_U32(esp, 1012), P_U32(esp, 1016), P_U32(esp, 1020), P_U32(esp, 1024), P_U32(esp, 1028), P_U32(esp, 1032), P_U32(esp, 1036), P_U32(esp, 1040), P_U32(esp, 1044), P_U32(esp, 1048), P_U32(esp, 1052), P_U32(esp, 1056), P_U32(esp, 1060), P_U32(esp, 1064), P_U32(esp, 1068), P_U32(esp, 1072), P_U32(esp, 1076), P_U32(esp, 1080), P_U32(esp, 1084), P_U32(esp, 1088), P_U32(esp, 1092), P_U32(esp, 1096), P_U32(esp, 1100), P_U32(esp, 1104), P_U32(esp, 1108), P_U32(esp, 1112), P_U32(esp, 1116), P_U32(esp, 1120), P_U32(esp, 1124), P_U32(esp, 1128), P_U32(esp, 1132), P_U32(esp, 1136), P_U32(esp, 1140), P_U32(esp, 1144), P_U32(esp, 1148), P_U32(esp, 1152), P_U32(esp, 1156), P_U32(esp, 1160), P_U32(esp, 1164), P_U32(esp, 1168), P_U32(esp, 1172), P_U32(esp, 1176), P_U32(esp, 1180), P_U32(esp, 1184), P_U32(esp, 1188), P_U32(esp, 1192), P_U32(esp, 1196), P_U32(esp, 1200), P_U32(esp, 1204), P_U32(esp, 1208), P_U32(esp, 1212), P_U32(esp, 1216), P_U32(esp, 1220), P_U32(esp, 1224), P_U32(esp, 1228), P_U32(esp, 1232), P_U32(esp, 1236), P_U32(esp, 1240), P_U32(esp, 1244), P_U32(esp, 1248), P_U32(esp, 1252), P_U32(esp, 1256), P_U32(esp, 1260), P_U32(esp, 1264), P_U32(esp, 1268), P_U32(esp, 1272), P_U32(esp, 1276), P_U32(esp, 1280), P_U32(esp, 1284), P_U32(esp, 1288), P_U32(esp, 1292), P_U32(esp, 1296), P_U32(esp, 1300), P_U32(esp, 1304), P_U32(esp, 1308), P_U32(esp, 1312), P_U32(esp, 1316), P_U32(esp, 1320), P_U32(esp, 1324), P_U32(esp, 1328), P_U32(esp, 1332), P_U32(esp, 1336), P_U32(esp, 1340), P_U32(esp, 1344), P_U32(esp, 1348), P_U32(esp, 1352), P_U32(esp, 1356), P_U32(esp, 1360), P_U32(esp, 1364), P_U32(esp, 1368), P_U32(esp, 1372), P_U32(esp, 1376), P_U32(esp, 1380), P_U32(esp, 1384), P_U32(esp, 1388), P_U32(esp, 1392), P_U32(esp, 1396), P_U32(esp, 1400), P_U32(esp, 1404), P_U32(esp, 1408), P_U32(esp, 1412), P_U32(esp, 1416), P_U32(esp, 1420), P_U32(esp, 1424), P_U32(esp, 1428), P_U32(esp, 1432), P_U32(esp, 1436), P_U32(esp, 1440), P_U32(esp, 1444), P_U32(esp, 1448), P_U32(esp, 1452), P_U32(esp, 1456), P_U32(esp, 1460), P_U32(esp, 1464), P_U32(esp, 1468), P_U32(esp, 1472), P_U32(esp, 1476), P_U32(esp, 1480), P_U32(esp, 1484), P_U32(esp, 1488), P_U32(esp, 1492), P_U32(esp, 1496), P_U32(esp, 1500), P_U32(esp, 1504), P_U32(esp, 1508), P_U32(esp, 1512), P_U32(esp, 1516), P_U32(esp, 1520), P_U32(esp, 1524), P_U32(esp, 1528), P_U32(esp, 1532), P_U32(esp, 1536), P_U32(esp, 1540), P_U32(esp, 1544), P_U32(esp, 1548), P_U32(esp, 1552), P_U32(esp, 1556), P_U32(esp, 1560), P_U32(esp, 1564), P_U32(esp, 1568), P_U32(esp, 1572), P_U32(esp, 1576), P_U32(esp, 1580), P_U32(esp, 1584), P_U32(esp, 1588), P_U32(esp, 1592), P_U32(esp, 1596), P_U32(esp, 1600), P_U32(esp, 1604), P_U32(esp, 1608), P_U32(esp, 1612), P_U32(esp, 1616), P_U32(esp, 1620), P_U32(esp, 1624), P_U32(esp, 1628), P_U32(esp, 1632), P_U32(esp, 1636), P_U32(esp, 1640), P_U32(esp, 1644), P_U32(esp, 1648), P_U32(esp, 1652), P_U32(esp, 1656), P_U32(esp, 1660), P_U32(esp, 1664), P_U32(esp, 1668), P_U32(esp, 1672), P_U32(esp, 1676), P_U32(esp, 1680), P_U32(esp, 1684), P_U32(esp, 1688), P_U32(esp, 1692), P_U32(esp, 1696), P_U32(esp, 1700), P_U32(esp, 1704), P_U32(esp, 1708), P_U32(esp, 1712), P_U32(esp, 1716), P_U32(esp, 1720), P_U32(esp, 1724), P_U32(esp, 1728), P_U32(esp, 1732), P_U32(esp, 1736), P_U32(esp, 1740), P_U32(esp, 1744), P_U32(esp, 1748), P_U32(esp, 1752), P_U32(esp, 1756), P_U32(esp, 1760), P_U32(esp, 1764), P_U32(esp, 1768), P_U32(esp, 1772), P_U32(esp, 1776), P_U32(esp, 1780), P_U32(esp, 1784), P_U32(esp, 1788), P_U32(esp, 1792), P_U32(esp, 1796), P_U32(esp, 1800), P_U32(esp, 1804), P_U32(esp, 1808), P_U32(esp, 1812), P_U32(esp, 1816), P_U32(esp, 1820), P_U32(esp, 1824), P_U32(esp, 1828), P_U32(esp, 1832), P_U32(esp, 1836), P_U32(esp, 1840), P_U32(esp, 1844), P_U32(esp, 1848), P_U32(esp, 1852), P_U32(esp, 1856), P_U32(esp, 1860), P_U32(esp, 1864), P_U32(esp, 1868), P_U32(esp, 1872), P_U32(esp, 1876), P_U32(esp, 1880), P_U32(esp, 1884), P_U32(esp, 1888), P_U32(esp, 1892), P_U32(esp, 1896), P_U32(esp, 1900), P_U32(esp, 1904), P_U32(esp, 1908), P_U32(esp, 1912), P_U32(esp, 1916), P_U32(esp, 1920), P_U32(esp, 1924), P_U32(esp, 1928), P_U32(esp, 1932), P_U32(esp, 1936), P_U32(esp, 1940), P_U32(esp, 1944), P_U32(esp, 1948), P_U32(esp, 1952), P_U32(esp, 1956), P_U32(esp, 1960), P_U32(esp, 1964), P_U32(esp, 1968), P_U32(esp, 1972), P_U32(esp, 1976), P_U32(esp, 1980), P_U32(esp, 1984), P_U32(esp, 1988), P_U32(esp, 1992), P_U32(esp, 1996), P_U32(esp, 2000), P_U32(esp, 2004), P_U32(esp, 2008), P_U32(esp, 2012), P_U32(esp, 2016), P_U32(esp, 2020), P_U32(esp, 2024), P_U32(esp, 2028), P_U32(esp, 2032), P_U32(esp, 2036), P_U32(esp, 2040), P_U32(esp, 2044), P_U32(esp, 2048), P_U32(esp, 2052), P_U32(esp, 2056), P_U32(esp, 2060), P_U32(esp, 2064), P_U32(esp, 2068), P_U32(esp, 2072), P_U32(esp, 2076), P_U32(esp, 2080), P_U32(esp, 2084), P_U32(esp, 2088), P_U32(esp, 2092), P_U32(esp, 2096), P_U32(esp, 2100), P_U32(esp, 2104), P_U32(esp, 2108), P_U32(esp, 2112), P_U32(esp, 2116), P_U32(esp, 2120), P_U32(esp, 2124), P_U32(esp, 2128), P_U32(esp, 2132), P_U32(esp, 2136), P_U32(esp, 2140), P_U32(esp, 2144), P_U32(esp, 2148), P_U32(esp, 2152), P_U32(esp, 2156), P_U32(esp, 2160), P_U32(esp, 2164), P_U32(esp, 2168), P_U32(esp, 2172), P_U32(esp, 2176), P_U32(esp, 2180), P_U32(esp, 2184), P_U32(esp, 2188), P_U32(esp, 2192), P_U32(esp, 2196), P_U32(esp, 2200), P_U32(esp, 2204), P_U32(esp, 2208), P_U32(esp, 2212), P_U32(esp, 2216), P_U32(esp, 2220), P_U32(esp, 2224), P_U32(esp, 2228), P_U32(esp, 2232), P_U32(esp, 2236), P_U32(esp, 2240), P_U32(esp, 2244), P_U32(esp, 2248), P_U32(esp, 2252), P_U32(esp, 2256), P_U32(esp, 2260), P_U32(esp, 2264), P_U32(esp, 2268), P_U32(esp, 2272), P_U32(esp, 2276), P_U32(esp, 2280), P_U32(esp, 2284), P_U32(esp, 2288), P_U32(esp, 2292), P_U32(esp, 2296), P_U32(esp, 2300), P_U32(esp, 2304), P_U32(esp, 2308), P_U32(esp, 2312), P_U32(esp, 2316), P_U32(esp, 2320), P_U32(esp, 2324), P_U32(esp, 2328), P_U32(esp, 2332), P_U32(esp, 2336), P_U32(esp, 2340), P_U32(esp, 2344), P_U32(esp, 2348), P_U32(esp, 2352), P_U32(esp, 2356), P_U32(esp, 2360), P_U32(esp, 2364), P_U32(esp, 2368), P_U32(esp, 2372), P_U32(esp, 2376), P_U32(esp, 2380), P_U32(esp, 2384), P_U32(esp, 2388), P_U32(esp, 2392), P_U32(esp, 2396), P_U32(esp, 2400), P_U32(esp, 2404), P_U32(esp, 2408), P_U32(esp, 2412), P_U32(esp, 2416), P_U32(esp, 2420), P_U32(esp, 2424), P_U32(esp, 2428), P_U32(esp, 2432), P_U32(esp, 2436), P_U32(esp, 2440), P_U32(esp, 2444), P_U32(esp, 2448), P_U32(esp, 2452), P_U32(esp, 2456), P_U32(esp, 2460), P_U32(esp, 2464), P_U32(esp, 2468), P_U32(esp, 2472), P_U32(esp, 2476), P_U32(esp, 2480), P_U32(esp, 2484), P_U32(esp, 2488), P_U32(esp, 2492), P_U32(esp, 2496), P_U32(esp, 2500), P_U32(esp, 2504), P_U32(esp, 2508), P_U32(esp, 2512), P_U32(esp, 2516), P_U32(esp, 2520), P_U32(esp, 2524), P_U32(esp, 2528), P_U32(esp, 2532), P_U32(esp, 2536), P_U32(esp, 2540), P_U32(esp, 2544), P_U32(esp, 2548), P_U32(esp, 2552), P_U32(esp, 2556), P_U32(esp, 2560), P_U32(esp, 2564), P_U32(esp, 2568), P_U32(esp, 2572), P_U32(esp, 2576), P_U32(esp, 2580), P_U32(esp, 2584), P_U32(esp, 2588), P_U32(esp, 2592), P_U32(esp, 2596), P_U32(esp, 2600), P_U32(esp, 2604), P_U32(esp, 2608), P_U32(esp, 2612), P_U32(esp, 2616), P_U32(esp, 2620), P_U32(esp, 2624), P_U32(esp, 2628), P_U32(esp, 2632), P_U32(esp, 2636), P_U32(esp, 2640), P_U32(esp, 2644), P_U32(esp, 2648), P_U32(esp, 2652), P_U32(esp, 2656), P_U32(esp, 2660), P_U32(esp, 2664), P_U32(esp, 2668), P_U32(esp, 2672), P_U32(esp, 2676), P_U32(esp, 2680), P_U32(esp, 2684), P_U32(esp, 2688), P_U32(esp, 2692), P_U32(esp, 2696), P_U32(esp, 2700), P_U32(esp, 2704), P_U32(esp, 2708), P_U32(esp, 2712), P_U32(esp, 2716), P_U32(esp, 2720), P_U32(esp, 2724), P_U32(esp, 2728), P_U32(esp, 2732), P_U32(esp, 2736), P_U32(esp, 2740), P_U32(esp, 2744), P_U32(esp, 2748), P_U32(esp, 2752), P_U32(esp, 2756), P_U32(esp, 2760), P_U32(esp, 2764), P_U32(esp, 2768), P_U32(esp, 2772), P_U32(esp, 2776), P_U32(esp, 2780), P_U32(esp, 2784), P_U32(esp, 2788), P_U32(esp, 2792), P_U32(esp, 2796), P_U32(esp, 2800), P_U32(esp, 2804), P_U32(esp, 2808), P_U32(esp, 2812), P_U32(esp, 2816), P_U32(esp, 2820), P_U32(esp, 2824), P_U32(esp, 2828), P_U32(esp, 2832), P_U32(esp, 2836), P_U32(esp, 2840), P_U32(esp, 2844), P_U32(esp, 2848), P_U32(esp, 2852), P_U32(esp, 2856), P_U32(esp, 2860), P_U32(esp, 2864), P_U32(esp, 2868), P_U32(esp, 2872), P_U32(esp, 2876), P_U32(esp, 2880), P_U32(esp, 2884), P_U32(esp, 2888), P_U32(esp, 2892), P_U32(esp, 2896), P_U32(esp, 2900), P_U32(esp, 2904), P_U32(esp, 2908), P_U32(esp, 2912), P_U32(esp, 2916), P_U32(esp, 2920), P_U32(esp, 2924), P_U32(esp, 2928), P_U32(esp, 2932), P_U32(esp, 2936), P_U32(esp, 2940), P_U32(esp, 2944), P_U32(esp, 2948), P_U32(esp, 2952), P_U32(esp, 2956), P_U32(esp, 2960), P_U32(esp, 2964), P_U32(esp, 2968), P_U32(esp, 2972), P_U32(esp, 2976), P_U32(esp, 2980), P_U32(esp, 2984), P_U32(esp, 2988), P_U32(esp, 2992), P_U32(esp, 2996), P_U32(esp, 3000), P_U32(esp, 3004), P_U32(esp, 3008), P_U32(esp, 3012), P_U32(esp, 3016), P_U32(esp, 3020), P_U32(esp, 3024), P_U32(esp, 3028), P_U32(esp, 3032), P_U32(esp, 3036), P_U32(esp, 3040), P_U32(esp, 3044), P_U32(esp, 3048), P_U32(esp, 3052), P_U32(esp, 3056), P_U32(esp, 3060), P_U32(esp, 3064), P_U32(esp, 3068), P_U32(esp, 3072), P_U32(esp, 3076), P_U32(esp, 3080), P_U32(esp, 3084), P_U32(esp, 3088), P_U32(esp, 3092), P_U32(esp, 3096), P_U32(esp, 3100), P_U32(esp, 3104), P_U32(esp, 3108), P_U32(esp, 3112), P_U32(esp, 3116), P_U32(esp, 3120), P_U32(esp, 3124), P_U32(esp, 3128), P_U32(esp, 3132), P_U32(esp, 3136), P_U32(esp, 3140), P_U32(esp, 3144), P_U32(esp, 3148), P_U32(esp, 3152), P_U32(esp, 3156), P_U32(esp, 3160), P_U32(esp, 3164), P_U32(esp, 3168), P_U32(esp, 3172), P_U32(esp, 3176), P_U32(esp, 3180), P_U32(esp, 3184), P_U32(esp, 3188), P_U32(esp, 3192), P_U32(esp, 3196), P_U32(esp, 3200), P_U32(esp, 3204), P_U32(esp, 3208), P_U32(esp, 3212), P_U32(esp, 3216), P_U32(esp, 3220), P_U32(esp, 3224), P_U32(esp, 3228), P_U32(esp, 3232), P_U32(esp, 3236), P_U32(esp, 3240), P_U32(esp, 3244), P_U32(esp, 3248), P_U32(esp, 3252), P_U32(esp, 3256), P_U32(esp, 3260), P_U32(esp, 3264), P_U32(esp, 3268), P_U32(esp, 3272), P_U32(esp, 3276), P_U32(esp, 3280), P_U32(esp, 3284), P_U32(esp, 3288), P_U32(esp, 3292), P_U32(esp, 3296), P_U32(esp, 3300), P_U32(esp, 3304), P_U32(esp, 3308), P_U32(esp, 3312), P_U32(esp, 3316), P_U32(esp, 3320), P_U32(esp, 3324), P_U32(esp, 3328), P_U32(esp, 3332), P_U32(esp, 3336), P_U32(esp, 3340), P_U32(esp, 3344), P_U32(esp, 3348), P_U32(esp, 3352), P_U32(esp, 3356), P_U32(esp, 3360), P_U32(esp, 3364), P_U32(esp, 3368), P_U32(esp, 3372), P_U32(esp, 3376), P_U32(esp, 3380), P_U32(esp, 3384), P_U32(esp, 3388), P_U32(esp, 3392), P_U32(esp, 3396), P_U32(esp, 3400), P_U32(esp, 3404), P_U32(esp, 3408), P_U32(esp, 3412), P_U32(esp, 3416), P_U32(esp, 3420), P_U32(esp, 3424), P_U32(esp, 3428), P_U32(esp, 3432), P_U32(esp, 3436), P_U32(esp, 3440), P_U32(esp, 3444), P_U32(esp, 3448), P_U32(esp, 3452), P_U32(esp, 3456), P_U32(esp, 3460), P_U32(esp, 3464), P_U32(esp, 3468), P_U32(esp, 3472), P_U32(esp, 3476), P_U32(esp, 3480), P_U32(esp, 3484), P_U32(esp, 3488), P_U32(esp, 3492), P_U32(esp, 3496), P_U32(esp, 3500), P_U32(esp, 3504), P_U32(esp, 3508), P_U32(esp, 3512), P_U32(esp, 3516), P_U32(esp, 3520), P_U32(esp, 3524), P_U32(esp, 3528), P_U32(esp, 3532), P_U32(esp, 3536), P_U32(esp, 3540), P_U32(esp, 3544), P_U32(esp, 3548), P_U32(esp, 3552), P_U32(esp, 3556), P_U32(esp, 3560), P_U32(esp, 3564), P_U32(esp, 3568), P_U32(esp, 3572), P_U32(esp, 3576), P_U32(esp, 3580), P_U32(esp, 3584), P_U32(esp, 3588), P_U32(esp, 3592), P_U32(esp, 3596), P_U32(esp, 3600), P_U32(esp, 3604), P_U32(esp, 3608), P_U32(esp, 3612), P_U32(esp, 3616), P_U32(esp, 3620), P_U32(esp, 3624), P_U32(esp, 3628), P_U32(esp, 3632), P_U32(esp, 3636), P_U32(esp, 3640), P_U32(esp, 3644), P_U32(esp, 3648), P_U32(esp, 3652), P_U32(esp, 3656), P_U32(esp, 3660), P_U32(esp, 3664), P_U32(esp, 3668), P_U32(esp, 3672), P_U32(esp, 3676), P_U32(esp, 3680), P_U32(esp, 3684), P_U32(esp, 3688), P_U32(esp, 3692), P_U32(esp, 3696), P_U32(esp, 3700), P_U32(esp, 3704), P_U32(esp, 3708), P_U32(esp, 3712), P_U32(esp, 3716), P_U32(esp, 3720), P_U32(esp, 3724), P_U32(esp, 3728), P_U32(esp, 3732), P_U32(esp, 3736), P_U32(esp, 3740), P_U32(esp, 3744), P_U32(esp, 3748), P_U32(esp, 3752), P_U32(esp, 3756), P_U32(esp, 3760), P_U32(esp, 3764), P_U32(esp, 3768), P_U32(esp, 3772), P_U32(esp, 3776), P_U32(esp, 3780), P_U32(esp, 3784), P_U32(esp, 3788), P_U32(esp, 3792), P_U32(esp, 3796), P_U32(esp, 3800), P_U32(esp, 3804), P_U32(esp, 3808), P_U32(esp, 3812), P_U32(esp, 3816), P_U32(esp, 3820), P_U32(esp, 3824), P_U32(esp, 3828), P_U32(esp, 3832), P_U32(esp, 3836), P_U32(esp, 3840), P_U32(esp, 3844), P_U32(esp, 3848), P_U32(esp, 3852), P_U32(esp, 3856), P_U32(esp, 3860), P_U32(esp, 3864), P_U32(esp, 3868), P_U32(esp, 3872), P_U32(esp, 3876), P_U32(esp, 3880), P_U32(esp, 3884), P_U32(esp, 3888), P_U32(esp, 3892), P_U32(esp, 3896), P_U32(esp, 3900), P_U32(esp, 3904), P_U32(esp, 3908), P_U32(esp, 3912), P_U32(esp, 3916), P_U32(esp, 3920), P_U32(esp, 3924), P_U32(esp, 3928), P_U32(esp, 3932), P_U32(esp, 3936), P_U32(esp, 3940), P_U32(esp, 3944), P_U32(esp, 3948), P_U32(esp, 3952), P_U32(esp, 3956), P_U32(esp, 3960), P_U32(esp, 3964), P_U32(esp, 3968), P_U32(esp, 3972), P_U32(esp, 3976), P_U32(esp, 3980), P_U32(esp, 3984), P_U32(esp, 3988), P_U32(esp, 3992), P_U32(esp, 3996), P_U32(esp, 4000), P_U32(esp, 4004), P_U32(esp, 4008), P_U32(esp, 4012), P_U32(esp, 4016), P_U32(esp, 4020), P_U32(esp, 4024), P_U32(esp, 4028), P_U32(esp, 4032), P_U32(esp, 4036), P_U32(esp, 4040), P_U32(esp, 4044), P_U32(esp, 4048), P_U32(esp, 4052), P_U32(esp, 4056), P_U32(esp, 4060), P_U32(esp, 4064), P_U32(esp, 4068), P_U32(esp, 4072), P_U32(esp, 4076), P_U32(esp, 4080), P_U32(esp, 4084), P_U32(esp, 4088), P_U32(esp, 4092), P_U32(esp, 4096), P_U32(esp, 4100), P_U32(esp, 4104), P_U32(esp, 4108), P_U32(esp, 4112), P_U32(esp, 4116), P_U32(esp, 4120), P_U32(esp, 4124), P_U32(esp, 4128), P_U32(esp, 4132), P_U32(esp, 4136), P_U32(esp, 4140), P_U32(esp, 4144), P_U32(esp, 4148), P_U32(esp, 4152), P_U32(esp, 4156), P_U32(esp, 4160), P_U32(esp, 4164), P_U32(esp, 4168), P_U32(esp, 4172), P_U32(esp, 4176), P_U32(esp, 4180), P_U32(esp, 4184), P_U32(esp, 4188), P_U32(esp, 4192), P_U32(esp, 4196), P_U32(esp, 4200), P_U32(esp, 4204), P_U32(esp, 4208), P_U32(esp, 4212), P_U32(esp, 4216), P_U32(esp, 4220), P_U32(esp, 4224), P_U32(esp, 4228), P_U32(esp, 4232), P_U32(esp, 4236), P_U32(esp, 4240), P_U32(esp, 4244), P_U32(esp, 4248), P_U32(esp, 4252), P_U32(esp, 4256), P_U32(esp, 4260), P_U32(esp, 4264), P_U32(esp, 4268), P_U32(esp, 4272), P_U32(esp, 4276), P_U32(esp, 4280), P_U32(esp, 4284), P_U32(esp, 4288), P_U32(esp, 4292), P_U32(esp, 4296), P_U32(esp, 4300), P_U32(esp, 4304), P_U32(esp, 4308), P_U32(esp, 4312), P_U32(esp, 4316), P_U32(esp, 4320), P_U32(esp, 4324), P_U32(esp, 4328), P_U32(esp, 4332), P_U32(esp, 4336), P_U32(esp, 4340), P_U32(esp, 4344), P_U32(esp, 4348), P_U32(esp, 4352), P_U32(esp, 4356), P_U32(esp, 4360), P_U32(esp, 4364), P_U32(esp, 4368), P_U32(esp, 4372), P_U32(esp, 4376), P_U32(esp, 4380), P_U32(esp, 4384), P_U32(esp, 4388), P_U32(esp, 4392), P_U32(esp, 4396), P_U32(esp, 4400), P_U32(esp, 4404), P_U32(esp, 4408), P_U32(esp, 4412), P_U32(esp, 4416), P_U32(esp, 4420), P_U32(esp, 4424), P_U32(esp, 4428), P_U32(esp, 4432), P_U32(esp, 4436), P_U32(esp, 4440), P_U32(esp, 4444), P_U32(esp, 4448), P_U32(esp, 4452), P_U32(esp, 4456), P_U32(esp, 4460), P_U32(esp, 4464), P_U32(esp, 4468), P_U32(esp, 4472), P_U32(esp, 4476), P_U32(esp, 4480), P_U32(esp, 4484), P_U32(esp, 4488), P_U32(esp, 4492), P_U32(esp, 4496), P_U32(esp, 4500), P_U32(esp, 4504), P_U32(esp, 4508), P_U32(esp, 4512), P_U32(esp, 4516), P_U32(esp, 4520), P_U32(esp, 4524), P_U32(esp, 4528), P_U32(esp, 4532), P_U32(esp, 4536), P_U32(esp, 4540), P_U32(esp, 4544), P_U32(esp, 4548), P_U32(esp, 4552), P_U32(esp, 4556), P_U32(esp, 4560), P_U32(esp, 4564), P_U32(esp, 4568), P_U32(esp, 4572), P_U32(esp, 4576), P_U32(esp, 4580), P_U32(esp, 4584), P_U32(esp, 4588), P_U32(esp, 4592), P_U32(esp, 4596), P_U32(esp, 4600), P_U32(esp, 4604), P_U32(esp, 4608), P_U32(esp, 4612), P_U32(esp, 4616), P_U32(esp, 4620), P_U32(esp, 4624), P_U32(esp, 4628), P_U32(esp, 4632), P_U32(esp, 4636));
    /* 21AE30: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 21AE34: push 0x37066c */
    esp -= 4;
    P_U32(esp, 0) = 0x37066Cu;
    /* 21AE39: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AE3A: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21AE3F: mov ebp, eax */
    ebp = eax;
    /* 21AE41: lea eax, [esp + 0x764] */
    eax = (esp + 0x764u);
    /* 21AE48: sub eax, ebp */
    eax = lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21AE4A: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 21AE4E: mov eax, dword ptr [esp + 0x77c] */
    eax = P_U32((esp + 0x77Cu), 0);
    /* 21AE55: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AE58: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AE5A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AE5C: je 0x21aec7 */
    if (CC_E(fl)) goto L_21AEC7;
    /* 21AE5E: mov edi, edi */
    edi = edi;
L_21AE60: ;
    /* 21AE60: mov eax, dword ptr [esp + 0x760] */
    eax = P_U32((esp + 0x760u), 0);
    /* 21AE67: mov ecx, dword ptr [eax + ebx*4] */
    ecx = U32((eax + ebx * 4), 0);
    /* 21AE6A: mov eax, ecx */
    eax = ecx;
    /* 21AE6C: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 21AE6F: nop  */
L_21AE70: ;
    /* 21AE70: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 21AE72: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21AE73: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 21AE75: jne 0x21ae70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21AE70; }
    /* 21AE77: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21AE79: mov edi, eax */
    edi = eax;
    /* 21AE7B: jne 0x21ae87 */
    if (CC_NE(fl)) goto L_21AE87;
    /* 21AE7D: mov ecx, 0x37067c */
    ecx = 0x37067Cu;
    /* 21AE82: mov edi, 1 */
    edi = 0x1u;
L_21AE87: ;
    /* 21AE87: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 21AE8B: lea edx, [edi + 2] */
    edx = (edi + 0x2u);
    /* 21AE8E: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AE90: jg 0x21aedb */
    if (CC_G(fl)) goto L_21AEDB;
    /* 21AE92: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21AE94: jle 0x21aea0 */
    if (CC_LE(fl)) goto L_21AEA0;
    /* 21AE96: mov byte ptr [ebp], 0x2c */
    U8((ebp), 0) = (uint8_t)(0x2Cu);
    /* 21AE9A: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21AE9B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21AE9C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_21AEA0: ;
    /* 21AEA0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AEA1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AEA2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AEA3: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21AEA8: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 21AEAC: mov eax, dword ptr [esp + 0x770] */
    eax = P_U32((esp + 0x770u), 0);
    /* 21AEB3: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21AEB5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21AEB8: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21AEBA: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21AEBB: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AEBD: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 21AEC1: jne 0x21ae60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21AE60; }
    /* 21AEC3: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
L_21AEC7: ;
    /* 21AEC7: mov ebx, dword ptr [esp + 0x764] */
    ebx = P_U32((esp + 0x764u), 0);
    /* 21AECE: mov byte ptr [ebp], 0 */
    U8((ebp), 0) = (uint8_t)(0x0u);
    /* 21AED2: mov ebp, dword ptr [esp + 0x75c] */
    ebp = P_U32((esp + 0x75Cu), 0);
    /* 21AED9: jmp 0x21af26 */
    goto L_21AF26;
L_21AEDB: ;
    /* 21AEDB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21AEDC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21AEDD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21AEDE: mov eax, 0xfffffff7 */
    eax = 0xFFFFFFF7u;
    /* 21AEE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AEE4: add esp, 0x73c */
    esp = lf_add(&fl, esp, 0x73Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21AEEA: ret  */
    goto Lret;
L_21AEEB: ;
    /* 21AEEB: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21AEED: jl 0x21af07 */
    if (CC_L(fl)) goto L_21AF07;
    /* 21AEEF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AEF0: push 0x370654 */
    esp -= 4;
    P_U32(esp, 0) = 0x370654u;
    /* 21AEF5: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 21AEF9: push 0x720 */
    esp -= 4;
    P_U32(esp, 0) = 0x720u;
    /* 21AEFE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AEFF: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21AF04: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_21AF07: ;
    /* 21AF07: mov ecx, dword ptr [esp + 0x758] */
    ecx = P_U32((esp + 0x758u), 0);
    /* 21AF0E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AF0F: push 0x3b1828 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1828u;
    /* 21AF14: push 0x720 */
    esp -= 4;
    P_U32(esp, 0) = 0x720u;
    /* 21AF19: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 21AF1D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_21AF1E: ;
    /* 21AF1E: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21AF23: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_21AF26: ;
    /* 21AF26: mov eax, dword ptr [esp + 0x760] */
    eax = P_U32((esp + 0x760u), 0);
    /* 21AF2D: mov ecx, dword ptr [esp + 0x758] */
    ecx = P_U32((esp + 0x758u), 0);
    /* 21AF34: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AF35: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AF36: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AF37: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AF38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AF39: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AF3A: call 0x21a810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0021A810)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21AF3F: mov edx, dword ptr [esp + 0x780] */
    edx = P_U32((esp + 0x780u), 0);
    /* 21AF46: mov eax, dword ptr [esp + 0x784] */
    eax = P_U32((esp + 0x784u), 0);
    /* 21AF4D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AF4E: push 0x21a2c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x21A2C0u;
    /* 21AF53: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* 21AF57: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AF58: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 21AF5B: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 21AF5D: push 0x736e6170 */
    esp -= 4;
    P_U32(esp, 0) = 0x736E6170u;
    /* 21AF62: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21AF63: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 21AF66: mov dword ptr [esi + 0x1c], 2 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x2u);
    /* 21AF6D: call 0x2168b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002168B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21AF72: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21AF75: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21AF77: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 21AF7A: jge 0x21ad02 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_21AD02; }
    /* 21AF80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21AF81: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21AF82: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21AF83: mov dword ptr [esi + 0x1c], 0 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 21AF8A: mov eax, 0xfffffff6 */
    eax = 0xFFFFFFF6u;
    /* 21AF8F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AF90: add esp, 0x73c */
    esp = lf_add(&fl, esp, 0x73Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21AF96: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
