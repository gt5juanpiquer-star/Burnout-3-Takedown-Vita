/* 0x000B4BD0 — elevado automáticamente de 1921 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000B4D30(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
extern void fn_00157A60(void);
extern void fn_00158980(void);
extern void fn_00158DA0(void);
extern void fn_001B2F30(void);
extern void fn_001BD7E0(void);
extern void fn_002139E0(void);
extern void fn_00213D20(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B4BD0(uint32_t ecx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(2465);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(992), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 992 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B4BD0: ;
    /* B4BD0: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B4BD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4BD8: mov esi, ecx */
    esi = ecx;
    /* B4BDA: jne 0xb4d20 */
    if (CC_NE(fl)) goto L_B4D20;
    /* B4BE0: mov eax, dword ptr [esi + 0xcc] */
    eax = U32((esi + 0xCCu), 0);
    /* B4BE6: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* B4BE9: je 0xb4cd0 */
    if (CC_E(fl)) goto L_B4CD0;
    /* B4BEF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B4BF0: je 0xb4c0d */
    if (CC_E(fl)) goto L_B4C0D;
    /* B4BF2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B4BF3: jne 0xb4d20 */
    if (CC_NE(fl)) goto L_B4D20;
    /* B4BF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4BFA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B4BFC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4BFE: mov edi, 0x551160 */
    edi = 0x551160u;
    /* B4C03: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B4C08: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B4C09: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4C0B: jmp 0xb4c23 */
    goto L_B4C23;
L_B4C0D: ;
    /* B4C0D: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* B4C13: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* B4C18: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* B4C1B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B4C1C: je 0xb4cbd */
    if (CC_E(fl)) goto L_B4CBD;
    /* B4C22: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_B4C23: ;
    /* B4C23: jne 0xb4d20 */
    if (CC_NE(fl)) goto L_B4D20;
    /* B4C29: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* B4C30: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B4C38: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* B4C3D: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* B4C42: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4C44: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* B4C4E: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B4C55: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B4C5D: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* B4C67: jne 0xb4d20 */
    if (CC_NE(fl)) goto L_B4D20;
    /* B4C6D: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* B4C72: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4C74: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* B4C7B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4C7D: je 0xb4c9e */
    if (CC_E(fl)) goto L_B4C9E;
    /* B4C7F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B4C81: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B4C86: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* B4C8B: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* B4C90: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* B4C95: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4C97: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B4C9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B4C9D: ret  */
    goto Lret;
L_B4C9E: ;
    /* B4C9E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4CA0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B4CA5: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* B4CAA: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* B4CAF: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* B4CB4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4CB6: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B4CBB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B4CBC: ret  */
    goto Lret;
L_B4CBD: ;
    /* B4CBD: mov dword ptr [esi + 0xcc], 2 */
    U32((esi + 0xCCu), 0) = (uint32_t)(0x2u);
    /* B4CC7: mov ecx, dword ptr [0x57c0c4] */
    ecx = U32(0x0057C0C4u, 0);
    /* B4CCD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4CCE: jmp 0xb4d06 */
    goto L_B4D06;
L_B4CD0: ;
    /* B4CD0: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* B4CD6: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* B4CDB: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* B4CDE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B4CDF: je 0xb4cf6 */
    if (CC_E(fl)) goto L_B4CF6;
    /* B4CE1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B4CE2: jne 0xb4d20 */
    if (CC_NE(fl)) goto L_B4D20;
    /* B4CE4: mov dword ptr [esi + 0xcc], 1 */
    U32((esi + 0xCCu), 0) = (uint32_t)(0x1u);
    /* B4CEE: mov eax, esi */
    eax = esi;
    /* B4CF0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B4CF1: jmp 0xb4db0 */
    goto L_B4DB0;
L_B4CF6: ;
    /* B4CF6: mov dword ptr [esi + 0xcc], 2 */
    U32((esi + 0xCCu), 0) = (uint32_t)(0x2u);
    /* B4D00: mov eax, dword ptr [0x57c0c4] */
    eax = U32(0x0057C0C4u, 0);
    /* B4D05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_B4D06: ;
    /* B4D06: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* B4D0D: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* B4D14: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* B4D1B: call 0xb4d30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B4D30)(P_U32(esp, 0));
    esp += 4;
L_B4D20: ;
    /* B4D20: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B4D21: ret  */
    goto Lret;
L_B4DB0: ;
    /* B4DB0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* B4DB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4DB4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4DB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4DB6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4DB7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4DB9: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4DBE: mov ebx, eax */
    ebx = eax;
    /* B4DC0: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B4DC6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4DC8: push 0x47e */
    esp -= 4;
    P_U32(esp, 0) = 0x47Eu;
    /* B4DCD: mov esi, eax */
    esi = eax;
    /* B4DCF: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* B4DD5: push 0x3ac9b4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9B4u;
    /* B4DDA: push 0x3ac9b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9B0u;
    /* B4DDF: mov ebp, eax */
    ebp = eax;
    /* B4DE1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4DE3: mov ecx, 0x10a */
    ecx = 0x10Au;
    /* B4DE8: mov edi, esi */
    edi = esi;
    /* B4DEA: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4DEF: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* B4DF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4DF2: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* B4DF4: call 0x213d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00213D20)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200), P_U32(esp, 204), P_U32(esp, 208), P_U32(esp, 212), P_U32(esp, 216), P_U32(esp, 220), P_U32(esp, 224), P_U32(esp, 228), P_U32(esp, 232), P_U32(esp, 236), P_U32(esp, 240), P_U32(esp, 244), P_U32(esp, 248), P_U32(esp, 252), P_U32(esp, 256), P_U32(esp, 260), P_U32(esp, 264), P_U32(esp, 268), P_U32(esp, 272), P_U32(esp, 276), P_U32(esp, 280), P_U32(esp, 284), P_U32(esp, 288), P_U32(esp, 292), P_U32(esp, 296), P_U32(esp, 300), P_U32(esp, 304), P_U32(esp, 308), P_U32(esp, 312), P_U32(esp, 316), P_U32(esp, 320), P_U32(esp, 324), P_U32(esp, 328), P_U32(esp, 332), P_U32(esp, 336), P_U32(esp, 340), P_U32(esp, 344), P_U32(esp, 348), P_U32(esp, 352), P_U32(esp, 356), P_U32(esp, 360), P_U32(esp, 364), P_U32(esp, 368), P_U32(esp, 372), P_U32(esp, 376), P_U32(esp, 380), P_U32(esp, 384), P_U32(esp, 388), P_U32(esp, 392), P_U32(esp, 396), P_U32(esp, 400), P_U32(esp, 404), P_U32(esp, 408), P_U32(esp, 412), P_U32(esp, 416), P_U32(esp, 420), P_U32(esp, 424), P_U32(esp, 428), P_U32(esp, 432), P_U32(esp, 436), P_U32(esp, 440), P_U32(esp, 444), P_U32(esp, 448), P_U32(esp, 452), P_U32(esp, 456), P_U32(esp, 460), P_U32(esp, 464), P_U32(esp, 468), P_U32(esp, 472), P_U32(esp, 476), P_U32(esp, 480), P_U32(esp, 484), P_U32(esp, 488), P_U32(esp, 492), P_U32(esp, 496), P_U32(esp, 500), P_U32(esp, 504), P_U32(esp, 508), P_U32(esp, 512), P_U32(esp, 516), P_U32(esp, 520), P_U32(esp, 524), P_U32(esp, 528), P_U32(esp, 532), P_U32(esp, 536), P_U32(esp, 540), P_U32(esp, 544), P_U32(esp, 548), P_U32(esp, 552), P_U32(esp, 556), P_U32(esp, 560), P_U32(esp, 564), P_U32(esp, 568), P_U32(esp, 572), P_U32(esp, 576), P_U32(esp, 580), P_U32(esp, 584), P_U32(esp, 588), P_U32(esp, 592), P_U32(esp, 596), P_U32(esp, 600), P_U32(esp, 604), P_U32(esp, 608), P_U32(esp, 612), P_U32(esp, 616), P_U32(esp, 620), P_U32(esp, 624), P_U32(esp, 628), P_U32(esp, 632), P_U32(esp, 636), P_U32(esp, 640), P_U32(esp, 644), P_U32(esp, 648), P_U32(esp, 652), P_U32(esp, 656), P_U32(esp, 660), P_U32(esp, 664), P_U32(esp, 668), P_U32(esp, 672), P_U32(esp, 676), P_U32(esp, 680), P_U32(esp, 684), P_U32(esp, 688), P_U32(esp, 692), P_U32(esp, 696), P_U32(esp, 700), P_U32(esp, 704), P_U32(esp, 708), P_U32(esp, 712), P_U32(esp, 716), P_U32(esp, 720), P_U32(esp, 724), P_U32(esp, 728), P_U32(esp, 732), P_U32(esp, 736), P_U32(esp, 740), P_U32(esp, 744), P_U32(esp, 748), P_U32(esp, 752), P_U32(esp, 756), P_U32(esp, 760), P_U32(esp, 764), P_U32(esp, 768), P_U32(esp, 772), P_U32(esp, 776), P_U32(esp, 780), P_U32(esp, 784), P_U32(esp, 788), P_U32(esp, 792), P_U32(esp, 796), P_U32(esp, 800), P_U32(esp, 804), P_U32(esp, 808), P_U32(esp, 812), P_U32(esp, 816), P_U32(esp, 820), P_U32(esp, 824), P_U32(esp, 828), P_U32(esp, 832), P_U32(esp, 836), P_U32(esp, 840), P_U32(esp, 844), P_U32(esp, 848), P_U32(esp, 852), P_U32(esp, 856), P_U32(esp, 860), P_U32(esp, 864), P_U32(esp, 868), P_U32(esp, 872), P_U32(esp, 876), P_U32(esp, 880), P_U32(esp, 884), P_U32(esp, 888), P_U32(esp, 892), P_U32(esp, 896), P_U32(esp, 900), P_U32(esp, 904), P_U32(esp, 908), P_U32(esp, 912), P_U32(esp, 916), P_U32(esp, 920), P_U32(esp, 924), P_U32(esp, 928), P_U32(esp, 932), P_U32(esp, 936), P_U32(esp, 940), P_U32(esp, 944), P_U32(esp, 948), P_U32(esp, 952), P_U32(esp, 956), P_U32(esp, 960), P_U32(esp, 964), P_U32(esp, 968), P_U32(esp, 972), P_U32(esp, 976), P_U32(esp, 980), P_U32(esp, 984), P_U32(esp, 988), P_U32(esp, 992), P_U32(esp, 996), P_U32(esp, 1000), P_U32(esp, 1004), P_U32(esp, 1008), P_U32(esp, 1012), P_U32(esp, 1016), P_U32(esp, 1020), P_U32(esp, 1024), P_U32(esp, 1028), P_U32(esp, 1032), P_U32(esp, 1036), P_U32(esp, 1040), P_U32(esp, 1044), P_U32(esp, 1048), P_U32(esp, 1052), P_U32(esp, 1056), P_U32(esp, 1060), P_U32(esp, 1064), P_U32(esp, 1068), P_U32(esp, 1072), P_U32(esp, 1076), P_U32(esp, 1080), P_U32(esp, 1084), P_U32(esp, 1088), P_U32(esp, 1092), P_U32(esp, 1096), P_U32(esp, 1100), P_U32(esp, 1104), P_U32(esp, 1108), P_U32(esp, 1112), P_U32(esp, 1116), P_U32(esp, 1120), P_U32(esp, 1124), P_U32(esp, 1128), P_U32(esp, 1132), P_U32(esp, 1136), P_U32(esp, 1140), P_U32(esp, 1144), P_U32(esp, 1148), P_U32(esp, 1152), P_U32(esp, 1156), P_U32(esp, 1160), P_U32(esp, 1164), P_U32(esp, 1168), P_U32(esp, 1172), P_U32(esp, 1176), P_U32(esp, 1180), P_U32(esp, 1184), P_U32(esp, 1188), P_U32(esp, 1192), P_U32(esp, 1196), P_U32(esp, 1200), P_U32(esp, 1204), P_U32(esp, 1208), P_U32(esp, 1212), P_U32(esp, 1216), P_U32(esp, 1220), P_U32(esp, 1224), P_U32(esp, 1228), P_U32(esp, 1232), P_U32(esp, 1236), P_U32(esp, 1240), P_U32(esp, 1244), P_U32(esp, 1248), P_U32(esp, 1252), P_U32(esp, 1256), P_U32(esp, 1260), P_U32(esp, 1264), P_U32(esp, 1268), P_U32(esp, 1272), P_U32(esp, 1276), P_U32(esp, 1280), P_U32(esp, 1284), P_U32(esp, 1288), P_U32(esp, 1292), P_U32(esp, 1296), P_U32(esp, 1300), P_U32(esp, 1304), P_U32(esp, 1308), P_U32(esp, 1312), P_U32(esp, 1316), P_U32(esp, 1320), P_U32(esp, 1324), P_U32(esp, 1328), P_U32(esp, 1332), P_U32(esp, 1336), P_U32(esp, 1340), P_U32(esp, 1344), P_U32(esp, 1348), P_U32(esp, 1352), P_U32(esp, 1356), P_U32(esp, 1360), P_U32(esp, 1364), P_U32(esp, 1368), P_U32(esp, 1372), P_U32(esp, 1376), P_U32(esp, 1380), P_U32(esp, 1384), P_U32(esp, 1388), P_U32(esp, 1392), P_U32(esp, 1396), P_U32(esp, 1400), P_U32(esp, 1404), P_U32(esp, 1408), P_U32(esp, 1412), P_U32(esp, 1416), P_U32(esp, 1420), P_U32(esp, 1424), P_U32(esp, 1428), P_U32(esp, 1432), P_U32(esp, 1436), P_U32(esp, 1440), P_U32(esp, 1444), P_U32(esp, 1448), P_U32(esp, 1452), P_U32(esp, 1456), P_U32(esp, 1460), P_U32(esp, 1464), P_U32(esp, 1468), P_U32(esp, 1472), P_U32(esp, 1476), P_U32(esp, 1480), P_U32(esp, 1484), P_U32(esp, 1488), P_U32(esp, 1492), P_U32(esp, 1496), P_U32(esp, 1500), P_U32(esp, 1504), P_U32(esp, 1508), P_U32(esp, 1512), P_U32(esp, 1516), P_U32(esp, 1520), P_U32(esp, 1524), P_U32(esp, 1528), P_U32(esp, 1532), P_U32(esp, 1536), P_U32(esp, 1540), P_U32(esp, 1544), P_U32(esp, 1548), P_U32(esp, 1552), P_U32(esp, 1556), P_U32(esp, 1560), P_U32(esp, 1564), P_U32(esp, 1568), P_U32(esp, 1572), P_U32(esp, 1576), P_U32(esp, 1580), P_U32(esp, 1584), P_U32(esp, 1588), P_U32(esp, 1592), P_U32(esp, 1596), P_U32(esp, 1600), P_U32(esp, 1604), P_U32(esp, 1608), P_U32(esp, 1612), P_U32(esp, 1616), P_U32(esp, 1620), P_U32(esp, 1624), P_U32(esp, 1628), P_U32(esp, 1632), P_U32(esp, 1636), P_U32(esp, 1640), P_U32(esp, 1644), P_U32(esp, 1648), P_U32(esp, 1652), P_U32(esp, 1656), P_U32(esp, 1660), P_U32(esp, 1664), P_U32(esp, 1668), P_U32(esp, 1672), P_U32(esp, 1676), P_U32(esp, 1680), P_U32(esp, 1684), P_U32(esp, 1688), P_U32(esp, 1692), P_U32(esp, 1696), P_U32(esp, 1700), P_U32(esp, 1704), P_U32(esp, 1708), P_U32(esp, 1712), P_U32(esp, 1716), P_U32(esp, 1720), P_U32(esp, 1724), P_U32(esp, 1728), P_U32(esp, 1732), P_U32(esp, 1736), P_U32(esp, 1740), P_U32(esp, 1744), P_U32(esp, 1748), P_U32(esp, 1752), P_U32(esp, 1756), P_U32(esp, 1760), P_U32(esp, 1764), P_U32(esp, 1768), P_U32(esp, 1772), P_U32(esp, 1776), P_U32(esp, 1780), P_U32(esp, 1784), P_U32(esp, 1788), P_U32(esp, 1792), P_U32(esp, 1796), P_U32(esp, 1800), P_U32(esp, 1804), P_U32(esp, 1808), P_U32(esp, 1812), P_U32(esp, 1816), P_U32(esp, 1820), P_U32(esp, 1824), P_U32(esp, 1828), P_U32(esp, 1832), P_U32(esp, 1836), P_U32(esp, 1840), P_U32(esp, 1844), P_U32(esp, 1848), P_U32(esp, 1852), P_U32(esp, 1856), P_U32(esp, 1860), P_U32(esp, 1864), P_U32(esp, 1868), P_U32(esp, 1872), P_U32(esp, 1876), P_U32(esp, 1880), P_U32(esp, 1884), P_U32(esp, 1888), P_U32(esp, 1892), P_U32(esp, 1896), P_U32(esp, 1900), P_U32(esp, 1904), P_U32(esp, 1908), P_U32(esp, 1912), P_U32(esp, 1916), P_U32(esp, 1920), P_U32(esp, 1924), P_U32(esp, 1928), P_U32(esp, 1932), P_U32(esp, 1936), P_U32(esp, 1940), P_U32(esp, 1944), P_U32(esp, 1948), P_U32(esp, 1952), P_U32(esp, 1956), P_U32(esp, 1960), P_U32(esp, 1964), P_U32(esp, 1968), P_U32(esp, 1972), P_U32(esp, 1976), P_U32(esp, 1980), P_U32(esp, 1984), P_U32(esp, 1988), P_U32(esp, 1992), P_U32(esp, 1996), P_U32(esp, 2000), P_U32(esp, 2004), P_U32(esp, 2008), P_U32(esp, 2012), P_U32(esp, 2016), P_U32(esp, 2020), P_U32(esp, 2024), P_U32(esp, 2028), P_U32(esp, 2032), P_U32(esp, 2036), P_U32(esp, 2040), P_U32(esp, 2044), P_U32(esp, 2048), P_U32(esp, 2052), P_U32(esp, 2056), P_U32(esp, 2060), P_U32(esp, 2064), P_U32(esp, 2068), P_U32(esp, 2072), P_U32(esp, 2076), P_U32(esp, 2080), P_U32(esp, 2084), P_U32(esp, 2088), P_U32(esp, 2092), P_U32(esp, 2096), P_U32(esp, 2100), P_U32(esp, 2104), P_U32(esp, 2108), P_U32(esp, 2112), P_U32(esp, 2116), P_U32(esp, 2120), P_U32(esp, 2124), P_U32(esp, 2128), P_U32(esp, 2132), P_U32(esp, 2136), P_U32(esp, 2140), P_U32(esp, 2144), P_U32(esp, 2148), P_U32(esp, 2152), P_U32(esp, 2156), P_U32(esp, 2160), P_U32(esp, 2164), P_U32(esp, 2168), P_U32(esp, 2172), P_U32(esp, 2176), P_U32(esp, 2180), P_U32(esp, 2184), P_U32(esp, 2188), P_U32(esp, 2192), P_U32(esp, 2196), P_U32(esp, 2200), P_U32(esp, 2204), P_U32(esp, 2208), P_U32(esp, 2212), P_U32(esp, 2216), P_U32(esp, 2220), P_U32(esp, 2224), P_U32(esp, 2228), P_U32(esp, 2232), P_U32(esp, 2236), P_U32(esp, 2240), P_U32(esp, 2244), P_U32(esp, 2248), P_U32(esp, 2252), P_U32(esp, 2256), P_U32(esp, 2260), P_U32(esp, 2264), P_U32(esp, 2268), P_U32(esp, 2272), P_U32(esp, 2276), P_U32(esp, 2280), P_U32(esp, 2284), P_U32(esp, 2288), P_U32(esp, 2292), P_U32(esp, 2296), P_U32(esp, 2300), P_U32(esp, 2304), P_U32(esp, 2308), P_U32(esp, 2312), P_U32(esp, 2316), P_U32(esp, 2320), P_U32(esp, 2324), P_U32(esp, 2328), P_U32(esp, 2332), P_U32(esp, 2336), P_U32(esp, 2340), P_U32(esp, 2344), P_U32(esp, 2348), P_U32(esp, 2352), P_U32(esp, 2356), P_U32(esp, 2360), P_U32(esp, 2364), P_U32(esp, 2368), P_U32(esp, 2372), P_U32(esp, 2376), P_U32(esp, 2380), P_U32(esp, 2384), P_U32(esp, 2388), P_U32(esp, 2392), P_U32(esp, 2396), P_U32(esp, 2400), P_U32(esp, 2404), P_U32(esp, 2408), P_U32(esp, 2412), P_U32(esp, 2416), P_U32(esp, 2420), P_U32(esp, 2424), P_U32(esp, 2428), P_U32(esp, 2432), P_U32(esp, 2436), P_U32(esp, 2440), P_U32(esp, 2444), P_U32(esp, 2448), P_U32(esp, 2452), P_U32(esp, 2456), P_U32(esp, 2460), P_U32(esp, 2464), P_U32(esp, 2468), P_U32(esp, 2472), P_U32(esp, 2476), P_U32(esp, 2480), P_U32(esp, 2484), P_U32(esp, 2488), P_U32(esp, 2492), P_U32(esp, 2496), P_U32(esp, 2500), P_U32(esp, 2504), P_U32(esp, 2508), P_U32(esp, 2512), P_U32(esp, 2516), P_U32(esp, 2520), P_U32(esp, 2524), P_U32(esp, 2528), P_U32(esp, 2532), P_U32(esp, 2536), P_U32(esp, 2540), P_U32(esp, 2544), P_U32(esp, 2548), P_U32(esp, 2552), P_U32(esp, 2556), P_U32(esp, 2560), P_U32(esp, 2564), P_U32(esp, 2568), P_U32(esp, 2572), P_U32(esp, 2576), P_U32(esp, 2580), P_U32(esp, 2584), P_U32(esp, 2588), P_U32(esp, 2592), P_U32(esp, 2596), P_U32(esp, 2600), P_U32(esp, 2604), P_U32(esp, 2608), P_U32(esp, 2612), P_U32(esp, 2616), P_U32(esp, 2620), P_U32(esp, 2624), P_U32(esp, 2628), P_U32(esp, 2632), P_U32(esp, 2636), P_U32(esp, 2640), P_U32(esp, 2644), P_U32(esp, 2648), P_U32(esp, 2652), P_U32(esp, 2656), P_U32(esp, 2660), P_U32(esp, 2664), P_U32(esp, 2668), P_U32(esp, 2672), P_U32(esp, 2676), P_U32(esp, 2680), P_U32(esp, 2684), P_U32(esp, 2688), P_U32(esp, 2692), P_U32(esp, 2696), P_U32(esp, 2700), P_U32(esp, 2704), P_U32(esp, 2708), P_U32(esp, 2712), P_U32(esp, 2716), P_U32(esp, 2720), P_U32(esp, 2724), P_U32(esp, 2728), P_U32(esp, 2732), P_U32(esp, 2736), P_U32(esp, 2740), P_U32(esp, 2744), P_U32(esp, 2748), P_U32(esp, 2752), P_U32(esp, 2756), P_U32(esp, 2760), P_U32(esp, 2764), P_U32(esp, 2768), P_U32(esp, 2772), P_U32(esp, 2776), P_U32(esp, 2780), P_U32(esp, 2784), P_U32(esp, 2788), P_U32(esp, 2792), P_U32(esp, 2796), P_U32(esp, 2800), P_U32(esp, 2804), P_U32(esp, 2808), P_U32(esp, 2812), P_U32(esp, 2816), P_U32(esp, 2820), P_U32(esp, 2824), P_U32(esp, 2828), P_U32(esp, 2832), P_U32(esp, 2836), P_U32(esp, 2840), P_U32(esp, 2844), P_U32(esp, 2848), P_U32(esp, 2852), P_U32(esp, 2856), P_U32(esp, 2860), P_U32(esp, 2864), P_U32(esp, 2868), P_U32(esp, 2872), P_U32(esp, 2876), P_U32(esp, 2880), P_U32(esp, 2884), P_U32(esp, 2888), P_U32(esp, 2892), P_U32(esp, 2896), P_U32(esp, 2900), P_U32(esp, 2904), P_U32(esp, 2908), P_U32(esp, 2912), P_U32(esp, 2916), P_U32(esp, 2920), P_U32(esp, 2924), P_U32(esp, 2928), P_U32(esp, 2932), P_U32(esp, 2936), P_U32(esp, 2940), P_U32(esp, 2944), P_U32(esp, 2948), P_U32(esp, 2952), P_U32(esp, 2956), P_U32(esp, 2960), P_U32(esp, 2964), P_U32(esp, 2968), P_U32(esp, 2972), P_U32(esp, 2976), P_U32(esp, 2980), P_U32(esp, 2984), P_U32(esp, 2988), P_U32(esp, 2992), P_U32(esp, 2996), P_U32(esp, 3000), P_U32(esp, 3004), P_U32(esp, 3008), P_U32(esp, 3012), P_U32(esp, 3016), P_U32(esp, 3020), P_U32(esp, 3024), P_U32(esp, 3028), P_U32(esp, 3032), P_U32(esp, 3036), P_U32(esp, 3040), P_U32(esp, 3044), P_U32(esp, 3048), P_U32(esp, 3052), P_U32(esp, 3056), P_U32(esp, 3060), P_U32(esp, 3064), P_U32(esp, 3068), P_U32(esp, 3072), P_U32(esp, 3076), P_U32(esp, 3080), P_U32(esp, 3084), P_U32(esp, 3088), P_U32(esp, 3092), P_U32(esp, 3096), P_U32(esp, 3100), P_U32(esp, 3104), P_U32(esp, 3108), P_U32(esp, 3112), P_U32(esp, 3116), P_U32(esp, 3120), P_U32(esp, 3124), P_U32(esp, 3128), P_U32(esp, 3132), P_U32(esp, 3136), P_U32(esp, 3140), P_U32(esp, 3144), P_U32(esp, 3148), P_U32(esp, 3152), P_U32(esp, 3156), P_U32(esp, 3160), P_U32(esp, 3164), P_U32(esp, 3168), P_U32(esp, 3172), P_U32(esp, 3176), P_U32(esp, 3180), P_U32(esp, 3184), P_U32(esp, 3188), P_U32(esp, 3192), P_U32(esp, 3196), P_U32(esp, 3200), P_U32(esp, 3204), P_U32(esp, 3208), P_U32(esp, 3212), P_U32(esp, 3216), P_U32(esp, 3220), P_U32(esp, 3224), P_U32(esp, 3228), P_U32(esp, 3232), P_U32(esp, 3236), P_U32(esp, 3240), P_U32(esp, 3244), P_U32(esp, 3248), P_U32(esp, 3252), P_U32(esp, 3256), P_U32(esp, 3260), P_U32(esp, 3264), P_U32(esp, 3268), P_U32(esp, 3272), P_U32(esp, 3276), P_U32(esp, 3280), P_U32(esp, 3284), P_U32(esp, 3288), P_U32(esp, 3292), P_U32(esp, 3296), P_U32(esp, 3300), P_U32(esp, 3304), P_U32(esp, 3308), P_U32(esp, 3312), P_U32(esp, 3316), P_U32(esp, 3320), P_U32(esp, 3324), P_U32(esp, 3328), P_U32(esp, 3332), P_U32(esp, 3336), P_U32(esp, 3340), P_U32(esp, 3344), P_U32(esp, 3348), P_U32(esp, 3352), P_U32(esp, 3356), P_U32(esp, 3360), P_U32(esp, 3364), P_U32(esp, 3368), P_U32(esp, 3372), P_U32(esp, 3376), P_U32(esp, 3380), P_U32(esp, 3384), P_U32(esp, 3388), P_U32(esp, 3392), P_U32(esp, 3396), P_U32(esp, 3400), P_U32(esp, 3404), P_U32(esp, 3408), P_U32(esp, 3412), P_U32(esp, 3416), P_U32(esp, 3420), P_U32(esp, 3424), P_U32(esp, 3428), P_U32(esp, 3432), P_U32(esp, 3436), P_U32(esp, 3440), P_U32(esp, 3444), P_U32(esp, 3448), P_U32(esp, 3452), P_U32(esp, 3456), P_U32(esp, 3460), P_U32(esp, 3464), P_U32(esp, 3468), P_U32(esp, 3472), P_U32(esp, 3476), P_U32(esp, 3480), P_U32(esp, 3484), P_U32(esp, 3488), P_U32(esp, 3492), P_U32(esp, 3496), P_U32(esp, 3500), P_U32(esp, 3504), P_U32(esp, 3508), P_U32(esp, 3512), P_U32(esp, 3516), P_U32(esp, 3520), P_U32(esp, 3524), P_U32(esp, 3528), P_U32(esp, 3532), P_U32(esp, 3536), P_U32(esp, 3540), P_U32(esp, 3544), P_U32(esp, 3548), P_U32(esp, 3552), P_U32(esp, 3556), P_U32(esp, 3560), P_U32(esp, 3564), P_U32(esp, 3568), P_U32(esp, 3572), P_U32(esp, 3576), P_U32(esp, 3580), P_U32(esp, 3584), P_U32(esp, 3588), P_U32(esp, 3592), P_U32(esp, 3596), P_U32(esp, 3600), P_U32(esp, 3604), P_U32(esp, 3608), P_U32(esp, 3612), P_U32(esp, 3616), P_U32(esp, 3620), P_U32(esp, 3624), P_U32(esp, 3628), P_U32(esp, 3632), P_U32(esp, 3636), P_U32(esp, 3640), P_U32(esp, 3644), P_U32(esp, 3648), P_U32(esp, 3652), P_U32(esp, 3656), P_U32(esp, 3660), P_U32(esp, 3664), P_U32(esp, 3668), P_U32(esp, 3672), P_U32(esp, 3676), P_U32(esp, 3680), P_U32(esp, 3684), P_U32(esp, 3688), P_U32(esp, 3692), P_U32(esp, 3696), P_U32(esp, 3700), P_U32(esp, 3704), P_U32(esp, 3708), P_U32(esp, 3712), P_U32(esp, 3716), P_U32(esp, 3720), P_U32(esp, 3724), P_U32(esp, 3728), P_U32(esp, 3732), P_U32(esp, 3736), P_U32(esp, 3740), P_U32(esp, 3744), P_U32(esp, 3748), P_U32(esp, 3752), P_U32(esp, 3756), P_U32(esp, 3760), P_U32(esp, 3764), P_U32(esp, 3768), P_U32(esp, 3772), P_U32(esp, 3776), P_U32(esp, 3780), P_U32(esp, 3784), P_U32(esp, 3788), P_U32(esp, 3792), P_U32(esp, 3796), P_U32(esp, 3800), P_U32(esp, 3804), P_U32(esp, 3808), P_U32(esp, 3812), P_U32(esp, 3816), P_U32(esp, 3820), P_U32(esp, 3824), P_U32(esp, 3828), P_U32(esp, 3832), P_U32(esp, 3836), P_U32(esp, 3840), P_U32(esp, 3844), P_U32(esp, 3848), P_U32(esp, 3852), P_U32(esp, 3856), P_U32(esp, 3860), P_U32(esp, 3864), P_U32(esp, 3868), P_U32(esp, 3872), P_U32(esp, 3876), P_U32(esp, 3880), P_U32(esp, 3884), P_U32(esp, 3888), P_U32(esp, 3892), P_U32(esp, 3896), P_U32(esp, 3900), P_U32(esp, 3904), P_U32(esp, 3908), P_U32(esp, 3912), P_U32(esp, 3916), P_U32(esp, 3920), P_U32(esp, 3924), P_U32(esp, 3928), P_U32(esp, 3932), P_U32(esp, 3936), P_U32(esp, 3940), P_U32(esp, 3944), P_U32(esp, 3948), P_U32(esp, 3952), P_U32(esp, 3956), P_U32(esp, 3960), P_U32(esp, 3964), P_U32(esp, 3968), P_U32(esp, 3972), P_U32(esp, 3976), P_U32(esp, 3980), P_U32(esp, 3984), P_U32(esp, 3988), P_U32(esp, 3992), P_U32(esp, 3996), P_U32(esp, 4000), P_U32(esp, 4004), P_U32(esp, 4008), P_U32(esp, 4012), P_U32(esp, 4016), P_U32(esp, 4020), P_U32(esp, 4024), P_U32(esp, 4028), P_U32(esp, 4032), P_U32(esp, 4036), P_U32(esp, 4040), P_U32(esp, 4044), P_U32(esp, 4048), P_U32(esp, 4052), P_U32(esp, 4056), P_U32(esp, 4060), P_U32(esp, 4064), P_U32(esp, 4068), P_U32(esp, 4072), P_U32(esp, 4076), P_U32(esp, 4080), P_U32(esp, 4084), P_U32(esp, 4088), P_U32(esp, 4092), P_U32(esp, 4096), P_U32(esp, 4100), P_U32(esp, 4104), P_U32(esp, 4108), P_U32(esp, 4112), P_U32(esp, 4116), P_U32(esp, 4120), P_U32(esp, 4124), P_U32(esp, 4128), P_U32(esp, 4132), P_U32(esp, 4136), P_U32(esp, 4140), P_U32(esp, 4144), P_U32(esp, 4148), P_U32(esp, 4152), P_U32(esp, 4156), P_U32(esp, 4160), P_U32(esp, 4164), P_U32(esp, 4168), P_U32(esp, 4172), P_U32(esp, 4176), P_U32(esp, 4180), P_U32(esp, 4184), P_U32(esp, 4188), P_U32(esp, 4192), P_U32(esp, 4196), P_U32(esp, 4200), P_U32(esp, 4204), P_U32(esp, 4208), P_U32(esp, 4212), P_U32(esp, 4216), P_U32(esp, 4220), P_U32(esp, 4224), P_U32(esp, 4228), P_U32(esp, 4232), P_U32(esp, 4236), P_U32(esp, 4240), P_U32(esp, 4244), P_U32(esp, 4248), P_U32(esp, 4252), P_U32(esp, 4256), P_U32(esp, 4260), P_U32(esp, 4264), P_U32(esp, 4268), P_U32(esp, 4272), P_U32(esp, 4276), P_U32(esp, 4280), P_U32(esp, 4284), P_U32(esp, 4288), P_U32(esp, 4292), P_U32(esp, 4296), P_U32(esp, 4300), P_U32(esp, 4304), P_U32(esp, 4308), P_U32(esp, 4312), P_U32(esp, 4316), P_U32(esp, 4320), P_U32(esp, 4324), P_U32(esp, 4328), P_U32(esp, 4332), P_U32(esp, 4336), P_U32(esp, 4340), P_U32(esp, 4344), P_U32(esp, 4348), P_U32(esp, 4352), P_U32(esp, 4356), P_U32(esp, 4360), P_U32(esp, 4364), P_U32(esp, 4368), P_U32(esp, 4372), P_U32(esp, 4376), P_U32(esp, 4380), P_U32(esp, 4384), P_U32(esp, 4388), P_U32(esp, 4392), P_U32(esp, 4396), P_U32(esp, 4400), P_U32(esp, 4404), P_U32(esp, 4408), P_U32(esp, 4412), P_U32(esp, 4416), P_U32(esp, 4420), P_U32(esp, 4424), P_U32(esp, 4428), P_U32(esp, 4432), P_U32(esp, 4436), P_U32(esp, 4440), P_U32(esp, 4444), P_U32(esp, 4448), P_U32(esp, 4452), P_U32(esp, 4456), P_U32(esp, 4460), P_U32(esp, 4464), P_U32(esp, 4468), P_U32(esp, 4472), P_U32(esp, 4476), P_U32(esp, 4480), P_U32(esp, 4484), P_U32(esp, 4488), P_U32(esp, 4492), P_U32(esp, 4496), P_U32(esp, 4500), P_U32(esp, 4504), P_U32(esp, 4508), P_U32(esp, 4512), P_U32(esp, 4516), P_U32(esp, 4520), P_U32(esp, 4524), P_U32(esp, 4528), P_U32(esp, 4532), P_U32(esp, 4536), P_U32(esp, 4540), P_U32(esp, 4544), P_U32(esp, 4548), P_U32(esp, 4552), P_U32(esp, 4556), P_U32(esp, 4560), P_U32(esp, 4564), P_U32(esp, 4568), P_U32(esp, 4572), P_U32(esp, 4576), P_U32(esp, 4580), P_U32(esp, 4584), P_U32(esp, 4588), P_U32(esp, 4592), P_U32(esp, 4596), P_U32(esp, 4600), P_U32(esp, 4604), P_U32(esp, 4608), P_U32(esp, 4612), P_U32(esp, 4616), P_U32(esp, 4620), P_U32(esp, 4624), P_U32(esp, 4628), P_U32(esp, 4632), P_U32(esp, 4636));
    /* B4DF9: mov eax, dword ptr [0x463ec0] */
    eax = U32(0x00463EC0u, 0);
    /* B4DFE: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B4E01: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4E03: je 0xb4e5f */
    if (CC_E(fl)) goto L_B4E5F;
    /* B4E05: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B4E08: je 0xb4e5f */
    if (CC_E(fl)) goto L_B4E5F;
    /* B4E0A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4E0C: push 0x3ac9a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9A8u;
    /* B4E11: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4E16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4E17: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4E1C: mov ecx, dword ptr [0x463ec0] */
    ecx = U32(0x00463EC0u, 0);
    /* B4E22: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B4E25: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4E27: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B4E2A: jne 0xb4e33 */
    if (CC_NE(fl)) goto L_B4E33;
    /* B4E2C: mov eax, dword ptr [0x4d5498] */
    eax = U32(0x004D5498u, 0);
    /* B4E31: jmp 0xb4e49 */
    goto L_B4E49;
L_B4E33: ;
    /* B4E33: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B4E36: jne 0xb4e3f */
    if (CC_NE(fl)) goto L_B4E3F;
    /* B4E38: mov eax, dword ptr [0x4d5424] */
    eax = U32(0x004D5424u, 0);
    /* B4E3D: jmp 0xb4e49 */
    goto L_B4E49;
L_B4E3F: ;
    /* B4E3F: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B4E42: jne 0xb4e49 */
    if (CC_NE(fl)) goto L_B4E49;
    /* B4E44: mov eax, dword ptr [0x4d5514] */
    eax = U32(0x004D5514u, 0);
L_B4E49: ;
    /* B4E49: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4E4A: push 0x3ac99c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC99Cu;
    /* B4E4F: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4E54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4E55: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4E5A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B4E5D: jmp 0xb4e88 */
    goto L_B4E88;
L_B4E5F: ;
    /* B4E5F: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* B4E62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4E63: push 0x3ac9a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9A8u;
    /* B4E68: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4E6D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4E6E: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4E73: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4E75: push 0x3ac99c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC99Cu;
    /* B4E7A: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4E7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4E80: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4E85: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_B4E88: ;
    /* B4E88: mov ecx, dword ptr [0x44d4ec] */
    ecx = U32(0x0044D4ECu, 0);
    /* B4E8E: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B4E91: jne 0xb4e99 */
    if (CC_NE(fl)) goto L_B4E99;
    /* B4E93: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4E95: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B4E97: jmp 0xb4eb8 */
    goto L_B4EB8;
L_B4E99: ;
    /* B4E99: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* B4E9C: jge 0xb4eae */
    if (CC_GE(fl)) goto L_B4EAE;
    /* B4E9E: mov eax, dword ptr [ecx*8 + 0x3a0050] */
    eax = U32((ecx * 8 + 0x3A0050u), 0);
    /* B4EA5: mov ecx, dword ptr [ecx*8 + 0x3a0054] */
    ecx = U32((ecx * 8 + 0x3A0054u), 0);
    /* B4EAC: jmp 0xb4eb8 */
    goto L_B4EB8;
L_B4EAE: ;
    /* B4EAE: mov eax, 0x95eb4000 */
    eax = 0x95EB4000u;
    /* B4EB3: mov ecx, 0x5b55839b */
    ecx = 0x5B55839Bu;
L_B4EB8: ;
    /* B4EB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4EB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4EBA: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* B4EBF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B4EC2: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B4EC5: jne 0xb4ec9 */
    if (CC_NE(fl)) goto L_B4EC9;
    /* B4EC7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_B4EC9: ;
    /* B4EC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4ECA: push 0x3ac994 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC994u;
    /* B4ECF: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4ED4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4ED5: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4EDA: mov ecx, dword ptr [ebx + 0x6c] */
    ecx = U32((ebx + 0x6Cu), 0);
    /* B4EDD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4EDE: push 0x3ac984 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC984u;
    /* B4EE3: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4EE8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4EE9: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4EEE: cvttss2si edx, dword ptr [ebx + 0x60] */
    edx = (uint32_t)x86_cvtt(F32((ebx + 0x60u), 0));
    /* B4EF3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4EF4: push 0x3ac978 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC978u;
    /* B4EF9: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4EFE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4EFF: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4F04: mov eax, dword ptr [0x463f9c] */
    eax = U32(0x00463F9Cu, 0);
    /* B4F09: mov ecx, dword ptr [0x463f98] */
    ecx = U32(0x00463F98u, 0);
    /* B4F0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F11: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* B4F16: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* B4F19: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B4F1C: jne 0xb4f20 */
    if (CC_NE(fl)) goto L_B4F20;
    /* B4F1E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_B4F20: ;
    /* B4F20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F21: push 0x3ac968 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC968u;
    /* B4F26: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4F2B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F2C: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4F31: cvttss2si edx, dword ptr [ebx + 0x68] */
    edx = (uint32_t)x86_cvtt(F32((ebx + 0x68u), 0));
    /* B4F36: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F37: push 0x3ac960 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC960u;
    /* B4F3C: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4F41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F42: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4F47: mov eax, dword ptr [0x463f34] */
    eax = U32(0x00463F34u, 0);
    /* B4F4C: mov ecx, dword ptr [0x463f30] */
    ecx = U32(0x00463F30u, 0);
    /* B4F52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F53: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F54: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* B4F59: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* B4F5C: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B4F5F: jne 0xb4f63 */
    if (CC_NE(fl)) goto L_B4F63;
    /* B4F61: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_B4F63: ;
    /* B4F63: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F64: push 0x3ac954 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC954u;
    /* B4F69: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4F6E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F6F: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4F74: mov edx, dword ptr [0x44d37c] */
    edx = U32(0x0044D37Cu, 0);
    /* B4F7A: mov eax, dword ptr [edx + 0x334] */
    eax = U32((edx + 0x334u), 0);
    /* B4F80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F81: push 0x3ac948 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC948u;
    /* B4F86: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4F8B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F8C: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4F91: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* B4F97: mov edx, dword ptr [ecx + 0x338] */
    edx = U32((ecx + 0x338u), 0);
    /* B4F9D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4F9E: push 0x3ac938 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC938u;
    /* B4FA3: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4FA8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4FA9: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4FAE: mov eax, dword ptr [0x44d5b8] */
    eax = U32(0x0044D5B8u, 0);
    /* B4FB3: mov ecx, dword ptr [0x44d5e0] */
    ecx = U32(0x0044D5E0u, 0);
    /* B4FB9: mov edi, dword ptr [0x44d590] */
    edi = U32(0x0044D590u, 0);
    /* B4FBF: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4FC1: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B4FC3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4FC4: push 0x3ac928 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC928u;
    /* B4FC9: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4FCE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4FCF: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4FD4: mov edx, dword ptr [0x44d5cc] */
    edx = U32(0x0044D5CCu, 0);
    /* B4FDA: mov eax, dword ptr [0x44d5f4] */
    eax = U32(0x0044D5F4u, 0);
    /* B4FDF: mov ecx, dword ptr [0x44d5a4] */
    ecx = U32(0x0044D5A4u, 0);
    /* B4FE5: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* B4FE8: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* B4FEA: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B4FEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4FED: push 0x3ac918 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC918u;
    /* B4FF2: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B4FF7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4FF8: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B4FFD: mov ecx, dword ptr [0x44d57c] */
    ecx = U32(0x0044D57Cu, 0);
    /* B5003: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5004: push 0x3ac910 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC910u;
    /* B5009: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B500E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B500F: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5014: mov edx, dword ptr [0x44d508] */
    edx = U32(0x0044D508u, 0);
    /* B501A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B501B: push 0x3ac904 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC904u;
    /* B5020: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B5025: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5026: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B502B: mov eax, dword ptr [0x44d518] */
    eax = U32(0x0044D518u, 0);
    /* B5030: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5031: push 0x3ac8f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC8F8u;
    /* B5036: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B503B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B503C: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5041: mov ecx, dword ptr [0x44d578] */
    ecx = U32(0x0044D578u, 0);
    /* B5047: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* B504A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B504B: push 0x3ac8ec */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC8ECu;
    /* B5050: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B5055: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5056: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B505B: push 0xad */
    esp -= 4;
    P_U32(esp, 0) = 0xADu;
    /* B5060: push 0x3ac8e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC8E0u;
    /* B5065: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B506A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B506B: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5070: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B5072: push 0x3ac8d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC8D8u;
    /* B5077: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B507C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B507D: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5082: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B5084: push 0x3ac8d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC8D0u;
    /* B5089: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B508E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B508F: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5094: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* B5097: mov eax, dword ptr [0x463ec0] */
    eax = U32(0x00463EC0u, 0);
    /* B509C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B509E: je 0xb5242 */
    if (CC_E(fl)) goto L_B5242;
    /* B50A4: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B50A7: je 0xb5242 */
    if (CC_E(fl)) goto L_B5242;
    /* B50AD: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B50B0: je 0xb531f */
    if (CC_E(fl)) goto L_B531F;
    /* B50B6: mov edx, dword ptr [0x463ff4] */
    edx = U32(0x00463FF4u, 0);
    /* B50BC: mov eax, dword ptr [0x463ff0] */
    eax = U32(0x00463FF0u, 0);
    /* B50C1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B50C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B50C3: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* B50C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B50C9: push 0x3ac884 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC884u;
    /* B50CE: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B50D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B50D4: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B50D9: mov eax, dword ptr [0x463ec0] */
    eax = U32(0x00463EC0u, 0);
    /* B50DE: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* B50E1: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B50E4: jne 0xb517e */
    if (CC_NE(fl)) goto L_B517E;
    /* B50EA: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* B50ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B50EE: push 0x3ac880 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC880u;
    /* B50F3: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B50F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B50F9: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B50FE: mov edx, dword ptr [0x463f34] */
    edx = U32(0x00463F34u, 0);
    /* B5104: mov eax, dword ptr [0x463f30] */
    eax = U32(0x00463F30u, 0);
    /* B5109: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B510A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B510B: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* B5110: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5111: push 0x3ac878 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC878u;
    /* B5116: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B511B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B511C: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5121: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B5123: push 0x3ac874 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC874u;
    /* B5128: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B512D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B512E: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5133: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B5135: push 0x3ac868 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC868u;
    /* B513A: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B513F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5140: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5145: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* B5148: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B514A: push 0x3ac85c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC85Cu;
    /* B514F: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B5154: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5155: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B515A: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* B515F: push 0x3ac850 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC850u;
    /* B5164: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B5169: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B516A: call 0x213d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00213D20)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200), P_U32(esp, 204), P_U32(esp, 208), P_U32(esp, 212), P_U32(esp, 216), P_U32(esp, 220), P_U32(esp, 224), P_U32(esp, 228), P_U32(esp, 232), P_U32(esp, 236), P_U32(esp, 240), P_U32(esp, 244), P_U32(esp, 248), P_U32(esp, 252), P_U32(esp, 256), P_U32(esp, 260), P_U32(esp, 264), P_U32(esp, 268), P_U32(esp, 272), P_U32(esp, 276), P_U32(esp, 280), P_U32(esp, 284), P_U32(esp, 288), P_U32(esp, 292), P_U32(esp, 296), P_U32(esp, 300), P_U32(esp, 304), P_U32(esp, 308), P_U32(esp, 312), P_U32(esp, 316), P_U32(esp, 320), P_U32(esp, 324), P_U32(esp, 328), P_U32(esp, 332), P_U32(esp, 336), P_U32(esp, 340), P_U32(esp, 344), P_U32(esp, 348), P_U32(esp, 352), P_U32(esp, 356), P_U32(esp, 360), P_U32(esp, 364), P_U32(esp, 368), P_U32(esp, 372), P_U32(esp, 376), P_U32(esp, 380), P_U32(esp, 384), P_U32(esp, 388), P_U32(esp, 392), P_U32(esp, 396), P_U32(esp, 400), P_U32(esp, 404), P_U32(esp, 408), P_U32(esp, 412), P_U32(esp, 416), P_U32(esp, 420), P_U32(esp, 424), P_U32(esp, 428), P_U32(esp, 432), P_U32(esp, 436), P_U32(esp, 440), P_U32(esp, 444), P_U32(esp, 448), P_U32(esp, 452), P_U32(esp, 456), P_U32(esp, 460), P_U32(esp, 464), P_U32(esp, 468), P_U32(esp, 472), P_U32(esp, 476), P_U32(esp, 480), P_U32(esp, 484), P_U32(esp, 488), P_U32(esp, 492), P_U32(esp, 496), P_U32(esp, 500), P_U32(esp, 504), P_U32(esp, 508), P_U32(esp, 512), P_U32(esp, 516), P_U32(esp, 520), P_U32(esp, 524), P_U32(esp, 528), P_U32(esp, 532), P_U32(esp, 536), P_U32(esp, 540), P_U32(esp, 544), P_U32(esp, 548), P_U32(esp, 552), P_U32(esp, 556), P_U32(esp, 560), P_U32(esp, 564), P_U32(esp, 568), P_U32(esp, 572), P_U32(esp, 576), P_U32(esp, 580), P_U32(esp, 584), P_U32(esp, 588), P_U32(esp, 592), P_U32(esp, 596), P_U32(esp, 600), P_U32(esp, 604), P_U32(esp, 608), P_U32(esp, 612), P_U32(esp, 616), P_U32(esp, 620), P_U32(esp, 624), P_U32(esp, 628), P_U32(esp, 632), P_U32(esp, 636), P_U32(esp, 640), P_U32(esp, 644), P_U32(esp, 648), P_U32(esp, 652), P_U32(esp, 656), P_U32(esp, 660), P_U32(esp, 664), P_U32(esp, 668), P_U32(esp, 672), P_U32(esp, 676), P_U32(esp, 680), P_U32(esp, 684), P_U32(esp, 688), P_U32(esp, 692), P_U32(esp, 696), P_U32(esp, 700), P_U32(esp, 704), P_U32(esp, 708), P_U32(esp, 712), P_U32(esp, 716), P_U32(esp, 720), P_U32(esp, 724), P_U32(esp, 728), P_U32(esp, 732), P_U32(esp, 736), P_U32(esp, 740), P_U32(esp, 744), P_U32(esp, 748), P_U32(esp, 752), P_U32(esp, 756), P_U32(esp, 760), P_U32(esp, 764), P_U32(esp, 768), P_U32(esp, 772), P_U32(esp, 776), P_U32(esp, 780), P_U32(esp, 784), P_U32(esp, 788), P_U32(esp, 792), P_U32(esp, 796), P_U32(esp, 800), P_U32(esp, 804), P_U32(esp, 808), P_U32(esp, 812), P_U32(esp, 816), P_U32(esp, 820), P_U32(esp, 824), P_U32(esp, 828), P_U32(esp, 832), P_U32(esp, 836), P_U32(esp, 840), P_U32(esp, 844), P_U32(esp, 848), P_U32(esp, 852), P_U32(esp, 856), P_U32(esp, 860), P_U32(esp, 864), P_U32(esp, 868), P_U32(esp, 872), P_U32(esp, 876), P_U32(esp, 880), P_U32(esp, 884), P_U32(esp, 888), P_U32(esp, 892), P_U32(esp, 896), P_U32(esp, 900), P_U32(esp, 904), P_U32(esp, 908), P_U32(esp, 912), P_U32(esp, 916), P_U32(esp, 920), P_U32(esp, 924), P_U32(esp, 928), P_U32(esp, 932), P_U32(esp, 936), P_U32(esp, 940), P_U32(esp, 944), P_U32(esp, 948), P_U32(esp, 952), P_U32(esp, 956), P_U32(esp, 960), P_U32(esp, 964), P_U32(esp, 968), P_U32(esp, 972), P_U32(esp, 976), P_U32(esp, 980), P_U32(esp, 984), P_U32(esp, 988), P_U32(esp, 992), P_U32(esp, 996), P_U32(esp, 1000), P_U32(esp, 1004), P_U32(esp, 1008), P_U32(esp, 1012), P_U32(esp, 1016), P_U32(esp, 1020), P_U32(esp, 1024), P_U32(esp, 1028), P_U32(esp, 1032), P_U32(esp, 1036), P_U32(esp, 1040), P_U32(esp, 1044), P_U32(esp, 1048), P_U32(esp, 1052), P_U32(esp, 1056), P_U32(esp, 1060), P_U32(esp, 1064), P_U32(esp, 1068), P_U32(esp, 1072), P_U32(esp, 1076), P_U32(esp, 1080), P_U32(esp, 1084), P_U32(esp, 1088), P_U32(esp, 1092), P_U32(esp, 1096), P_U32(esp, 1100), P_U32(esp, 1104), P_U32(esp, 1108), P_U32(esp, 1112), P_U32(esp, 1116), P_U32(esp, 1120), P_U32(esp, 1124), P_U32(esp, 1128), P_U32(esp, 1132), P_U32(esp, 1136), P_U32(esp, 1140), P_U32(esp, 1144), P_U32(esp, 1148), P_U32(esp, 1152), P_U32(esp, 1156), P_U32(esp, 1160), P_U32(esp, 1164), P_U32(esp, 1168), P_U32(esp, 1172), P_U32(esp, 1176), P_U32(esp, 1180), P_U32(esp, 1184), P_U32(esp, 1188), P_U32(esp, 1192), P_U32(esp, 1196), P_U32(esp, 1200), P_U32(esp, 1204), P_U32(esp, 1208), P_U32(esp, 1212), P_U32(esp, 1216), P_U32(esp, 1220), P_U32(esp, 1224), P_U32(esp, 1228), P_U32(esp, 1232), P_U32(esp, 1236), P_U32(esp, 1240), P_U32(esp, 1244), P_U32(esp, 1248), P_U32(esp, 1252), P_U32(esp, 1256), P_U32(esp, 1260), P_U32(esp, 1264), P_U32(esp, 1268), P_U32(esp, 1272), P_U32(esp, 1276), P_U32(esp, 1280), P_U32(esp, 1284), P_U32(esp, 1288), P_U32(esp, 1292), P_U32(esp, 1296), P_U32(esp, 1300), P_U32(esp, 1304), P_U32(esp, 1308), P_U32(esp, 1312), P_U32(esp, 1316), P_U32(esp, 1320), P_U32(esp, 1324), P_U32(esp, 1328), P_U32(esp, 1332), P_U32(esp, 1336), P_U32(esp, 1340), P_U32(esp, 1344), P_U32(esp, 1348), P_U32(esp, 1352), P_U32(esp, 1356), P_U32(esp, 1360), P_U32(esp, 1364), P_U32(esp, 1368), P_U32(esp, 1372), P_U32(esp, 1376), P_U32(esp, 1380), P_U32(esp, 1384), P_U32(esp, 1388), P_U32(esp, 1392), P_U32(esp, 1396), P_U32(esp, 1400), P_U32(esp, 1404), P_U32(esp, 1408), P_U32(esp, 1412), P_U32(esp, 1416), P_U32(esp, 1420), P_U32(esp, 1424), P_U32(esp, 1428), P_U32(esp, 1432), P_U32(esp, 1436), P_U32(esp, 1440), P_U32(esp, 1444), P_U32(esp, 1448), P_U32(esp, 1452), P_U32(esp, 1456), P_U32(esp, 1460), P_U32(esp, 1464), P_U32(esp, 1468), P_U32(esp, 1472), P_U32(esp, 1476), P_U32(esp, 1480), P_U32(esp, 1484), P_U32(esp, 1488), P_U32(esp, 1492), P_U32(esp, 1496), P_U32(esp, 1500), P_U32(esp, 1504), P_U32(esp, 1508), P_U32(esp, 1512), P_U32(esp, 1516), P_U32(esp, 1520), P_U32(esp, 1524), P_U32(esp, 1528), P_U32(esp, 1532), P_U32(esp, 1536), P_U32(esp, 1540), P_U32(esp, 1544), P_U32(esp, 1548), P_U32(esp, 1552), P_U32(esp, 1556), P_U32(esp, 1560), P_U32(esp, 1564), P_U32(esp, 1568), P_U32(esp, 1572), P_U32(esp, 1576), P_U32(esp, 1580), P_U32(esp, 1584), P_U32(esp, 1588), P_U32(esp, 1592), P_U32(esp, 1596), P_U32(esp, 1600), P_U32(esp, 1604), P_U32(esp, 1608), P_U32(esp, 1612), P_U32(esp, 1616), P_U32(esp, 1620), P_U32(esp, 1624), P_U32(esp, 1628), P_U32(esp, 1632), P_U32(esp, 1636), P_U32(esp, 1640), P_U32(esp, 1644), P_U32(esp, 1648), P_U32(esp, 1652), P_U32(esp, 1656), P_U32(esp, 1660), P_U32(esp, 1664), P_U32(esp, 1668), P_U32(esp, 1672), P_U32(esp, 1676), P_U32(esp, 1680), P_U32(esp, 1684), P_U32(esp, 1688), P_U32(esp, 1692), P_U32(esp, 1696), P_U32(esp, 1700), P_U32(esp, 1704), P_U32(esp, 1708), P_U32(esp, 1712), P_U32(esp, 1716), P_U32(esp, 1720), P_U32(esp, 1724), P_U32(esp, 1728), P_U32(esp, 1732), P_U32(esp, 1736), P_U32(esp, 1740), P_U32(esp, 1744), P_U32(esp, 1748), P_U32(esp, 1752), P_U32(esp, 1756), P_U32(esp, 1760), P_U32(esp, 1764), P_U32(esp, 1768), P_U32(esp, 1772), P_U32(esp, 1776), P_U32(esp, 1780), P_U32(esp, 1784), P_U32(esp, 1788), P_U32(esp, 1792), P_U32(esp, 1796), P_U32(esp, 1800), P_U32(esp, 1804), P_U32(esp, 1808), P_U32(esp, 1812), P_U32(esp, 1816), P_U32(esp, 1820), P_U32(esp, 1824), P_U32(esp, 1828), P_U32(esp, 1832), P_U32(esp, 1836), P_U32(esp, 1840), P_U32(esp, 1844), P_U32(esp, 1848), P_U32(esp, 1852), P_U32(esp, 1856), P_U32(esp, 1860), P_U32(esp, 1864), P_U32(esp, 1868), P_U32(esp, 1872), P_U32(esp, 1876), P_U32(esp, 1880), P_U32(esp, 1884), P_U32(esp, 1888), P_U32(esp, 1892), P_U32(esp, 1896), P_U32(esp, 1900), P_U32(esp, 1904), P_U32(esp, 1908), P_U32(esp, 1912), P_U32(esp, 1916), P_U32(esp, 1920), P_U32(esp, 1924), P_U32(esp, 1928), P_U32(esp, 1932), P_U32(esp, 1936), P_U32(esp, 1940), P_U32(esp, 1944), P_U32(esp, 1948), P_U32(esp, 1952), P_U32(esp, 1956), P_U32(esp, 1960), P_U32(esp, 1964), P_U32(esp, 1968), P_U32(esp, 1972), P_U32(esp, 1976), P_U32(esp, 1980), P_U32(esp, 1984), P_U32(esp, 1988), P_U32(esp, 1992), P_U32(esp, 1996), P_U32(esp, 2000), P_U32(esp, 2004), P_U32(esp, 2008), P_U32(esp, 2012), P_U32(esp, 2016), P_U32(esp, 2020), P_U32(esp, 2024), P_U32(esp, 2028), P_U32(esp, 2032), P_U32(esp, 2036), P_U32(esp, 2040), P_U32(esp, 2044), P_U32(esp, 2048), P_U32(esp, 2052), P_U32(esp, 2056), P_U32(esp, 2060), P_U32(esp, 2064), P_U32(esp, 2068), P_U32(esp, 2072), P_U32(esp, 2076), P_U32(esp, 2080), P_U32(esp, 2084), P_U32(esp, 2088), P_U32(esp, 2092), P_U32(esp, 2096), P_U32(esp, 2100), P_U32(esp, 2104), P_U32(esp, 2108), P_U32(esp, 2112), P_U32(esp, 2116), P_U32(esp, 2120), P_U32(esp, 2124), P_U32(esp, 2128), P_U32(esp, 2132), P_U32(esp, 2136), P_U32(esp, 2140), P_U32(esp, 2144), P_U32(esp, 2148), P_U32(esp, 2152), P_U32(esp, 2156), P_U32(esp, 2160), P_U32(esp, 2164), P_U32(esp, 2168), P_U32(esp, 2172), P_U32(esp, 2176), P_U32(esp, 2180), P_U32(esp, 2184), P_U32(esp, 2188), P_U32(esp, 2192), P_U32(esp, 2196), P_U32(esp, 2200), P_U32(esp, 2204), P_U32(esp, 2208), P_U32(esp, 2212), P_U32(esp, 2216), P_U32(esp, 2220), P_U32(esp, 2224), P_U32(esp, 2228), P_U32(esp, 2232), P_U32(esp, 2236), P_U32(esp, 2240), P_U32(esp, 2244), P_U32(esp, 2248), P_U32(esp, 2252), P_U32(esp, 2256), P_U32(esp, 2260), P_U32(esp, 2264), P_U32(esp, 2268), P_U32(esp, 2272), P_U32(esp, 2276), P_U32(esp, 2280), P_U32(esp, 2284), P_U32(esp, 2288), P_U32(esp, 2292), P_U32(esp, 2296), P_U32(esp, 2300), P_U32(esp, 2304), P_U32(esp, 2308), P_U32(esp, 2312), P_U32(esp, 2316), P_U32(esp, 2320), P_U32(esp, 2324), P_U32(esp, 2328), P_U32(esp, 2332), P_U32(esp, 2336), P_U32(esp, 2340), P_U32(esp, 2344), P_U32(esp, 2348), P_U32(esp, 2352), P_U32(esp, 2356), P_U32(esp, 2360), P_U32(esp, 2364), P_U32(esp, 2368), P_U32(esp, 2372), P_U32(esp, 2376), P_U32(esp, 2380), P_U32(esp, 2384), P_U32(esp, 2388), P_U32(esp, 2392), P_U32(esp, 2396), P_U32(esp, 2400), P_U32(esp, 2404), P_U32(esp, 2408), P_U32(esp, 2412), P_U32(esp, 2416), P_U32(esp, 2420), P_U32(esp, 2424), P_U32(esp, 2428), P_U32(esp, 2432), P_U32(esp, 2436), P_U32(esp, 2440), P_U32(esp, 2444), P_U32(esp, 2448), P_U32(esp, 2452), P_U32(esp, 2456), P_U32(esp, 2460), P_U32(esp, 2464), P_U32(esp, 2468), P_U32(esp, 2472), P_U32(esp, 2476), P_U32(esp, 2480), P_U32(esp, 2484), P_U32(esp, 2488), P_U32(esp, 2492), P_U32(esp, 2496), P_U32(esp, 2500), P_U32(esp, 2504), P_U32(esp, 2508), P_U32(esp, 2512), P_U32(esp, 2516), P_U32(esp, 2520), P_U32(esp, 2524), P_U32(esp, 2528), P_U32(esp, 2532), P_U32(esp, 2536), P_U32(esp, 2540), P_U32(esp, 2544), P_U32(esp, 2548), P_U32(esp, 2552), P_U32(esp, 2556), P_U32(esp, 2560), P_U32(esp, 2564), P_U32(esp, 2568), P_U32(esp, 2572), P_U32(esp, 2576), P_U32(esp, 2580), P_U32(esp, 2584), P_U32(esp, 2588), P_U32(esp, 2592), P_U32(esp, 2596), P_U32(esp, 2600), P_U32(esp, 2604), P_U32(esp, 2608), P_U32(esp, 2612), P_U32(esp, 2616), P_U32(esp, 2620), P_U32(esp, 2624), P_U32(esp, 2628), P_U32(esp, 2632), P_U32(esp, 2636), P_U32(esp, 2640), P_U32(esp, 2644), P_U32(esp, 2648), P_U32(esp, 2652), P_U32(esp, 2656), P_U32(esp, 2660), P_U32(esp, 2664), P_U32(esp, 2668), P_U32(esp, 2672), P_U32(esp, 2676), P_U32(esp, 2680), P_U32(esp, 2684), P_U32(esp, 2688), P_U32(esp, 2692), P_U32(esp, 2696), P_U32(esp, 2700), P_U32(esp, 2704), P_U32(esp, 2708), P_U32(esp, 2712), P_U32(esp, 2716), P_U32(esp, 2720), P_U32(esp, 2724), P_U32(esp, 2728), P_U32(esp, 2732), P_U32(esp, 2736), P_U32(esp, 2740), P_U32(esp, 2744), P_U32(esp, 2748), P_U32(esp, 2752), P_U32(esp, 2756), P_U32(esp, 2760), P_U32(esp, 2764), P_U32(esp, 2768), P_U32(esp, 2772), P_U32(esp, 2776), P_U32(esp, 2780), P_U32(esp, 2784), P_U32(esp, 2788), P_U32(esp, 2792), P_U32(esp, 2796), P_U32(esp, 2800), P_U32(esp, 2804), P_U32(esp, 2808), P_U32(esp, 2812), P_U32(esp, 2816), P_U32(esp, 2820), P_U32(esp, 2824), P_U32(esp, 2828), P_U32(esp, 2832), P_U32(esp, 2836), P_U32(esp, 2840), P_U32(esp, 2844), P_U32(esp, 2848), P_U32(esp, 2852), P_U32(esp, 2856), P_U32(esp, 2860), P_U32(esp, 2864), P_U32(esp, 2868), P_U32(esp, 2872), P_U32(esp, 2876), P_U32(esp, 2880), P_U32(esp, 2884), P_U32(esp, 2888), P_U32(esp, 2892), P_U32(esp, 2896), P_U32(esp, 2900), P_U32(esp, 2904), P_U32(esp, 2908), P_U32(esp, 2912), P_U32(esp, 2916), P_U32(esp, 2920), P_U32(esp, 2924), P_U32(esp, 2928), P_U32(esp, 2932), P_U32(esp, 2936), P_U32(esp, 2940), P_U32(esp, 2944), P_U32(esp, 2948), P_U32(esp, 2952), P_U32(esp, 2956), P_U32(esp, 2960), P_U32(esp, 2964), P_U32(esp, 2968), P_U32(esp, 2972), P_U32(esp, 2976), P_U32(esp, 2980), P_U32(esp, 2984), P_U32(esp, 2988), P_U32(esp, 2992), P_U32(esp, 2996), P_U32(esp, 3000), P_U32(esp, 3004), P_U32(esp, 3008), P_U32(esp, 3012), P_U32(esp, 3016), P_U32(esp, 3020), P_U32(esp, 3024), P_U32(esp, 3028), P_U32(esp, 3032), P_U32(esp, 3036), P_U32(esp, 3040), P_U32(esp, 3044), P_U32(esp, 3048), P_U32(esp, 3052), P_U32(esp, 3056), P_U32(esp, 3060), P_U32(esp, 3064), P_U32(esp, 3068), P_U32(esp, 3072), P_U32(esp, 3076), P_U32(esp, 3080), P_U32(esp, 3084), P_U32(esp, 3088), P_U32(esp, 3092), P_U32(esp, 3096), P_U32(esp, 3100), P_U32(esp, 3104), P_U32(esp, 3108), P_U32(esp, 3112), P_U32(esp, 3116), P_U32(esp, 3120), P_U32(esp, 3124), P_U32(esp, 3128), P_U32(esp, 3132), P_U32(esp, 3136), P_U32(esp, 3140), P_U32(esp, 3144), P_U32(esp, 3148), P_U32(esp, 3152), P_U32(esp, 3156), P_U32(esp, 3160), P_U32(esp, 3164), P_U32(esp, 3168), P_U32(esp, 3172), P_U32(esp, 3176), P_U32(esp, 3180), P_U32(esp, 3184), P_U32(esp, 3188), P_U32(esp, 3192), P_U32(esp, 3196), P_U32(esp, 3200), P_U32(esp, 3204), P_U32(esp, 3208), P_U32(esp, 3212), P_U32(esp, 3216), P_U32(esp, 3220), P_U32(esp, 3224), P_U32(esp, 3228), P_U32(esp, 3232), P_U32(esp, 3236), P_U32(esp, 3240), P_U32(esp, 3244), P_U32(esp, 3248), P_U32(esp, 3252), P_U32(esp, 3256), P_U32(esp, 3260), P_U32(esp, 3264), P_U32(esp, 3268), P_U32(esp, 3272), P_U32(esp, 3276), P_U32(esp, 3280), P_U32(esp, 3284), P_U32(esp, 3288), P_U32(esp, 3292), P_U32(esp, 3296), P_U32(esp, 3300), P_U32(esp, 3304), P_U32(esp, 3308), P_U32(esp, 3312), P_U32(esp, 3316), P_U32(esp, 3320), P_U32(esp, 3324), P_U32(esp, 3328), P_U32(esp, 3332), P_U32(esp, 3336), P_U32(esp, 3340), P_U32(esp, 3344), P_U32(esp, 3348), P_U32(esp, 3352), P_U32(esp, 3356), P_U32(esp, 3360), P_U32(esp, 3364), P_U32(esp, 3368), P_U32(esp, 3372), P_U32(esp, 3376), P_U32(esp, 3380), P_U32(esp, 3384), P_U32(esp, 3388), P_U32(esp, 3392), P_U32(esp, 3396), P_U32(esp, 3400), P_U32(esp, 3404), P_U32(esp, 3408), P_U32(esp, 3412), P_U32(esp, 3416), P_U32(esp, 3420), P_U32(esp, 3424), P_U32(esp, 3428), P_U32(esp, 3432), P_U32(esp, 3436), P_U32(esp, 3440), P_U32(esp, 3444), P_U32(esp, 3448), P_U32(esp, 3452), P_U32(esp, 3456), P_U32(esp, 3460), P_U32(esp, 3464), P_U32(esp, 3468), P_U32(esp, 3472), P_U32(esp, 3476), P_U32(esp, 3480), P_U32(esp, 3484), P_U32(esp, 3488), P_U32(esp, 3492), P_U32(esp, 3496), P_U32(esp, 3500), P_U32(esp, 3504), P_U32(esp, 3508), P_U32(esp, 3512), P_U32(esp, 3516), P_U32(esp, 3520), P_U32(esp, 3524), P_U32(esp, 3528), P_U32(esp, 3532), P_U32(esp, 3536), P_U32(esp, 3540), P_U32(esp, 3544), P_U32(esp, 3548), P_U32(esp, 3552), P_U32(esp, 3556), P_U32(esp, 3560), P_U32(esp, 3564), P_U32(esp, 3568), P_U32(esp, 3572), P_U32(esp, 3576), P_U32(esp, 3580), P_U32(esp, 3584), P_U32(esp, 3588), P_U32(esp, 3592), P_U32(esp, 3596), P_U32(esp, 3600), P_U32(esp, 3604), P_U32(esp, 3608), P_U32(esp, 3612), P_U32(esp, 3616), P_U32(esp, 3620), P_U32(esp, 3624), P_U32(esp, 3628), P_U32(esp, 3632), P_U32(esp, 3636), P_U32(esp, 3640), P_U32(esp, 3644), P_U32(esp, 3648), P_U32(esp, 3652), P_U32(esp, 3656), P_U32(esp, 3660), P_U32(esp, 3664), P_U32(esp, 3668), P_U32(esp, 3672), P_U32(esp, 3676), P_U32(esp, 3680), P_U32(esp, 3684), P_U32(esp, 3688), P_U32(esp, 3692), P_U32(esp, 3696), P_U32(esp, 3700), P_U32(esp, 3704), P_U32(esp, 3708), P_U32(esp, 3712), P_U32(esp, 3716), P_U32(esp, 3720), P_U32(esp, 3724), P_U32(esp, 3728), P_U32(esp, 3732), P_U32(esp, 3736), P_U32(esp, 3740), P_U32(esp, 3744), P_U32(esp, 3748), P_U32(esp, 3752), P_U32(esp, 3756), P_U32(esp, 3760), P_U32(esp, 3764), P_U32(esp, 3768), P_U32(esp, 3772), P_U32(esp, 3776), P_U32(esp, 3780), P_U32(esp, 3784), P_U32(esp, 3788), P_U32(esp, 3792), P_U32(esp, 3796), P_U32(esp, 3800), P_U32(esp, 3804), P_U32(esp, 3808), P_U32(esp, 3812), P_U32(esp, 3816), P_U32(esp, 3820), P_U32(esp, 3824), P_U32(esp, 3828), P_U32(esp, 3832), P_U32(esp, 3836), P_U32(esp, 3840), P_U32(esp, 3844), P_U32(esp, 3848), P_U32(esp, 3852), P_U32(esp, 3856), P_U32(esp, 3860), P_U32(esp, 3864), P_U32(esp, 3868), P_U32(esp, 3872), P_U32(esp, 3876), P_U32(esp, 3880), P_U32(esp, 3884), P_U32(esp, 3888), P_U32(esp, 3892), P_U32(esp, 3896), P_U32(esp, 3900), P_U32(esp, 3904), P_U32(esp, 3908), P_U32(esp, 3912), P_U32(esp, 3916), P_U32(esp, 3920), P_U32(esp, 3924), P_U32(esp, 3928), P_U32(esp, 3932), P_U32(esp, 3936), P_U32(esp, 3940), P_U32(esp, 3944), P_U32(esp, 3948), P_U32(esp, 3952), P_U32(esp, 3956), P_U32(esp, 3960), P_U32(esp, 3964), P_U32(esp, 3968), P_U32(esp, 3972), P_U32(esp, 3976), P_U32(esp, 3980), P_U32(esp, 3984), P_U32(esp, 3988), P_U32(esp, 3992), P_U32(esp, 3996), P_U32(esp, 4000), P_U32(esp, 4004), P_U32(esp, 4008), P_U32(esp, 4012), P_U32(esp, 4016), P_U32(esp, 4020), P_U32(esp, 4024), P_U32(esp, 4028), P_U32(esp, 4032), P_U32(esp, 4036), P_U32(esp, 4040), P_U32(esp, 4044), P_U32(esp, 4048), P_U32(esp, 4052), P_U32(esp, 4056), P_U32(esp, 4060), P_U32(esp, 4064), P_U32(esp, 4068), P_U32(esp, 4072), P_U32(esp, 4076), P_U32(esp, 4080), P_U32(esp, 4084), P_U32(esp, 4088), P_U32(esp, 4092), P_U32(esp, 4096), P_U32(esp, 4100), P_U32(esp, 4104), P_U32(esp, 4108), P_U32(esp, 4112), P_U32(esp, 4116), P_U32(esp, 4120), P_U32(esp, 4124), P_U32(esp, 4128), P_U32(esp, 4132), P_U32(esp, 4136), P_U32(esp, 4140), P_U32(esp, 4144), P_U32(esp, 4148), P_U32(esp, 4152), P_U32(esp, 4156), P_U32(esp, 4160), P_U32(esp, 4164), P_U32(esp, 4168), P_U32(esp, 4172), P_U32(esp, 4176), P_U32(esp, 4180), P_U32(esp, 4184), P_U32(esp, 4188), P_U32(esp, 4192), P_U32(esp, 4196), P_U32(esp, 4200), P_U32(esp, 4204), P_U32(esp, 4208), P_U32(esp, 4212), P_U32(esp, 4216), P_U32(esp, 4220), P_U32(esp, 4224), P_U32(esp, 4228), P_U32(esp, 4232), P_U32(esp, 4236), P_U32(esp, 4240), P_U32(esp, 4244), P_U32(esp, 4248), P_U32(esp, 4252), P_U32(esp, 4256), P_U32(esp, 4260), P_U32(esp, 4264), P_U32(esp, 4268), P_U32(esp, 4272), P_U32(esp, 4276), P_U32(esp, 4280), P_U32(esp, 4284), P_U32(esp, 4288), P_U32(esp, 4292), P_U32(esp, 4296), P_U32(esp, 4300), P_U32(esp, 4304), P_U32(esp, 4308), P_U32(esp, 4312), P_U32(esp, 4316), P_U32(esp, 4320), P_U32(esp, 4324), P_U32(esp, 4328), P_U32(esp, 4332), P_U32(esp, 4336), P_U32(esp, 4340), P_U32(esp, 4344), P_U32(esp, 4348), P_U32(esp, 4352), P_U32(esp, 4356), P_U32(esp, 4360), P_U32(esp, 4364), P_U32(esp, 4368), P_U32(esp, 4372), P_U32(esp, 4376), P_U32(esp, 4380), P_U32(esp, 4384), P_U32(esp, 4388), P_U32(esp, 4392), P_U32(esp, 4396), P_U32(esp, 4400), P_U32(esp, 4404), P_U32(esp, 4408), P_U32(esp, 4412), P_U32(esp, 4416), P_U32(esp, 4420), P_U32(esp, 4424), P_U32(esp, 4428), P_U32(esp, 4432), P_U32(esp, 4436), P_U32(esp, 4440), P_U32(esp, 4444), P_U32(esp, 4448), P_U32(esp, 4452), P_U32(esp, 4456), P_U32(esp, 4460), P_U32(esp, 4464), P_U32(esp, 4468), P_U32(esp, 4472), P_U32(esp, 4476), P_U32(esp, 4480), P_U32(esp, 4484), P_U32(esp, 4488), P_U32(esp, 4492), P_U32(esp, 4496), P_U32(esp, 4500), P_U32(esp, 4504), P_U32(esp, 4508), P_U32(esp, 4512), P_U32(esp, 4516), P_U32(esp, 4520), P_U32(esp, 4524), P_U32(esp, 4528), P_U32(esp, 4532), P_U32(esp, 4536), P_U32(esp, 4540), P_U32(esp, 4544), P_U32(esp, 4548), P_U32(esp, 4552), P_U32(esp, 4556), P_U32(esp, 4560), P_U32(esp, 4564), P_U32(esp, 4568), P_U32(esp, 4572), P_U32(esp, 4576), P_U32(esp, 4580), P_U32(esp, 4584), P_U32(esp, 4588), P_U32(esp, 4592), P_U32(esp, 4596), P_U32(esp, 4600), P_U32(esp, 4604), P_U32(esp, 4608), P_U32(esp, 4612), P_U32(esp, 4616), P_U32(esp, 4620), P_U32(esp, 4624), P_U32(esp, 4628), P_U32(esp, 4632), P_U32(esp, 4636));
    /* B516F: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B5172: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B5174: push 0x3ac844 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC844u;
    /* B5179: jmp 0xb5311 */
    goto L_B5311;
L_B517E: ;
    /* B517E: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B5181: jne 0xb5236 */
    if (CC_NE(fl)) goto L_B5236;
    /* B5187: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B5189: push 0x3ac880 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC880u;
    /* B518E: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B5193: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5194: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5199: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B519B: push 0x3ac878 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC878u;
    /* B51A0: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B51A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B51A6: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B51AB: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* B51AE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B51AF: push 0x3ac874 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC874u;
    /* B51B4: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B51B9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B51BA: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B51BF: mov edx, dword ptr [0x463f34] */
    edx = U32(0x00463F34u, 0);
    /* B51C5: mov eax, dword ptr [0x463f30] */
    eax = U32(0x00463F30u, 0);
    /* B51CA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B51CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B51CC: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* B51D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B51D2: push 0x3ac868 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC868u;
    /* B51D7: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B51DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B51DD: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B51E2: mov ecx, dword ptr [0x463f3c] */
    ecx = U32(0x00463F3Cu, 0);
    /* B51E8: mov edx, dword ptr [0x463f38] */
    edx = U32(0x00463F38u, 0);
    /* B51EE: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* B51F1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B51F2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B51F3: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* B51F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B51F9: push 0x3ac85c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC85Cu;
    /* B51FE: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B5203: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5204: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5209: mov eax, dword ptr [0x73a55c] */
    eax = U32(0x0073A55Cu, 0);
    /* B520E: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* B5210: add eax, 0x1984 */
    eax = lf_add(&fl, eax, 0x1984u, 0xFFFFFFFFu, 0x80000000u);
    /* B5215: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* B5219: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B521E: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* B5222: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5223: push 0x3ac850 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC850u;
    /* B5228: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B522D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B522E: call 0x213d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00213D20)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200), P_U32(esp, 204), P_U32(esp, 208), P_U32(esp, 212), P_U32(esp, 216), P_U32(esp, 220), P_U32(esp, 224), P_U32(esp, 228), P_U32(esp, 232), P_U32(esp, 236), P_U32(esp, 240), P_U32(esp, 244), P_U32(esp, 248), P_U32(esp, 252), P_U32(esp, 256), P_U32(esp, 260), P_U32(esp, 264), P_U32(esp, 268), P_U32(esp, 272), P_U32(esp, 276), P_U32(esp, 280), P_U32(esp, 284), P_U32(esp, 288), P_U32(esp, 292), P_U32(esp, 296), P_U32(esp, 300), P_U32(esp, 304), P_U32(esp, 308), P_U32(esp, 312), P_U32(esp, 316), P_U32(esp, 320), P_U32(esp, 324), P_U32(esp, 328), P_U32(esp, 332), P_U32(esp, 336), P_U32(esp, 340), P_U32(esp, 344), P_U32(esp, 348), P_U32(esp, 352), P_U32(esp, 356), P_U32(esp, 360), P_U32(esp, 364), P_U32(esp, 368), P_U32(esp, 372), P_U32(esp, 376), P_U32(esp, 380), P_U32(esp, 384), P_U32(esp, 388), P_U32(esp, 392), P_U32(esp, 396), P_U32(esp, 400), P_U32(esp, 404), P_U32(esp, 408), P_U32(esp, 412), P_U32(esp, 416), P_U32(esp, 420), P_U32(esp, 424), P_U32(esp, 428), P_U32(esp, 432), P_U32(esp, 436), P_U32(esp, 440), P_U32(esp, 444), P_U32(esp, 448), P_U32(esp, 452), P_U32(esp, 456), P_U32(esp, 460), P_U32(esp, 464), P_U32(esp, 468), P_U32(esp, 472), P_U32(esp, 476), P_U32(esp, 480), P_U32(esp, 484), P_U32(esp, 488), P_U32(esp, 492), P_U32(esp, 496), P_U32(esp, 500), P_U32(esp, 504), P_U32(esp, 508), P_U32(esp, 512), P_U32(esp, 516), P_U32(esp, 520), P_U32(esp, 524), P_U32(esp, 528), P_U32(esp, 532), P_U32(esp, 536), P_U32(esp, 540), P_U32(esp, 544), P_U32(esp, 548), P_U32(esp, 552), P_U32(esp, 556), P_U32(esp, 560), P_U32(esp, 564), P_U32(esp, 568), P_U32(esp, 572), P_U32(esp, 576), P_U32(esp, 580), P_U32(esp, 584), P_U32(esp, 588), P_U32(esp, 592), P_U32(esp, 596), P_U32(esp, 600), P_U32(esp, 604), P_U32(esp, 608), P_U32(esp, 612), P_U32(esp, 616), P_U32(esp, 620), P_U32(esp, 624), P_U32(esp, 628), P_U32(esp, 632), P_U32(esp, 636), P_U32(esp, 640), P_U32(esp, 644), P_U32(esp, 648), P_U32(esp, 652), P_U32(esp, 656), P_U32(esp, 660), P_U32(esp, 664), P_U32(esp, 668), P_U32(esp, 672), P_U32(esp, 676), P_U32(esp, 680), P_U32(esp, 684), P_U32(esp, 688), P_U32(esp, 692), P_U32(esp, 696), P_U32(esp, 700), P_U32(esp, 704), P_U32(esp, 708), P_U32(esp, 712), P_U32(esp, 716), P_U32(esp, 720), P_U32(esp, 724), P_U32(esp, 728), P_U32(esp, 732), P_U32(esp, 736), P_U32(esp, 740), P_U32(esp, 744), P_U32(esp, 748), P_U32(esp, 752), P_U32(esp, 756), P_U32(esp, 760), P_U32(esp, 764), P_U32(esp, 768), P_U32(esp, 772), P_U32(esp, 776), P_U32(esp, 780), P_U32(esp, 784), P_U32(esp, 788), P_U32(esp, 792), P_U32(esp, 796), P_U32(esp, 800), P_U32(esp, 804), P_U32(esp, 808), P_U32(esp, 812), P_U32(esp, 816), P_U32(esp, 820), P_U32(esp, 824), P_U32(esp, 828), P_U32(esp, 832), P_U32(esp, 836), P_U32(esp, 840), P_U32(esp, 844), P_U32(esp, 848), P_U32(esp, 852), P_U32(esp, 856), P_U32(esp, 860), P_U32(esp, 864), P_U32(esp, 868), P_U32(esp, 872), P_U32(esp, 876), P_U32(esp, 880), P_U32(esp, 884), P_U32(esp, 888), P_U32(esp, 892), P_U32(esp, 896), P_U32(esp, 900), P_U32(esp, 904), P_U32(esp, 908), P_U32(esp, 912), P_U32(esp, 916), P_U32(esp, 920), P_U32(esp, 924), P_U32(esp, 928), P_U32(esp, 932), P_U32(esp, 936), P_U32(esp, 940), P_U32(esp, 944), P_U32(esp, 948), P_U32(esp, 952), P_U32(esp, 956), P_U32(esp, 960), P_U32(esp, 964), P_U32(esp, 968), P_U32(esp, 972), P_U32(esp, 976), P_U32(esp, 980), P_U32(esp, 984), P_U32(esp, 988), P_U32(esp, 992), P_U32(esp, 996), P_U32(esp, 1000), P_U32(esp, 1004), P_U32(esp, 1008), P_U32(esp, 1012), P_U32(esp, 1016), P_U32(esp, 1020), P_U32(esp, 1024), P_U32(esp, 1028), P_U32(esp, 1032), P_U32(esp, 1036), P_U32(esp, 1040), P_U32(esp, 1044), P_U32(esp, 1048), P_U32(esp, 1052), P_U32(esp, 1056), P_U32(esp, 1060), P_U32(esp, 1064), P_U32(esp, 1068), P_U32(esp, 1072), P_U32(esp, 1076), P_U32(esp, 1080), P_U32(esp, 1084), P_U32(esp, 1088), P_U32(esp, 1092), P_U32(esp, 1096), P_U32(esp, 1100), P_U32(esp, 1104), P_U32(esp, 1108), P_U32(esp, 1112), P_U32(esp, 1116), P_U32(esp, 1120), P_U32(esp, 1124), P_U32(esp, 1128), P_U32(esp, 1132), P_U32(esp, 1136), P_U32(esp, 1140), P_U32(esp, 1144), P_U32(esp, 1148), P_U32(esp, 1152), P_U32(esp, 1156), P_U32(esp, 1160), P_U32(esp, 1164), P_U32(esp, 1168), P_U32(esp, 1172), P_U32(esp, 1176), P_U32(esp, 1180), P_U32(esp, 1184), P_U32(esp, 1188), P_U32(esp, 1192), P_U32(esp, 1196), P_U32(esp, 1200), P_U32(esp, 1204), P_U32(esp, 1208), P_U32(esp, 1212), P_U32(esp, 1216), P_U32(esp, 1220), P_U32(esp, 1224), P_U32(esp, 1228), P_U32(esp, 1232), P_U32(esp, 1236), P_U32(esp, 1240), P_U32(esp, 1244), P_U32(esp, 1248), P_U32(esp, 1252), P_U32(esp, 1256), P_U32(esp, 1260), P_U32(esp, 1264), P_U32(esp, 1268), P_U32(esp, 1272), P_U32(esp, 1276), P_U32(esp, 1280), P_U32(esp, 1284), P_U32(esp, 1288), P_U32(esp, 1292), P_U32(esp, 1296), P_U32(esp, 1300), P_U32(esp, 1304), P_U32(esp, 1308), P_U32(esp, 1312), P_U32(esp, 1316), P_U32(esp, 1320), P_U32(esp, 1324), P_U32(esp, 1328), P_U32(esp, 1332), P_U32(esp, 1336), P_U32(esp, 1340), P_U32(esp, 1344), P_U32(esp, 1348), P_U32(esp, 1352), P_U32(esp, 1356), P_U32(esp, 1360), P_U32(esp, 1364), P_U32(esp, 1368), P_U32(esp, 1372), P_U32(esp, 1376), P_U32(esp, 1380), P_U32(esp, 1384), P_U32(esp, 1388), P_U32(esp, 1392), P_U32(esp, 1396), P_U32(esp, 1400), P_U32(esp, 1404), P_U32(esp, 1408), P_U32(esp, 1412), P_U32(esp, 1416), P_U32(esp, 1420), P_U32(esp, 1424), P_U32(esp, 1428), P_U32(esp, 1432), P_U32(esp, 1436), P_U32(esp, 1440), P_U32(esp, 1444), P_U32(esp, 1448), P_U32(esp, 1452), P_U32(esp, 1456), P_U32(esp, 1460), P_U32(esp, 1464), P_U32(esp, 1468), P_U32(esp, 1472), P_U32(esp, 1476), P_U32(esp, 1480), P_U32(esp, 1484), P_U32(esp, 1488), P_U32(esp, 1492), P_U32(esp, 1496), P_U32(esp, 1500), P_U32(esp, 1504), P_U32(esp, 1508), P_U32(esp, 1512), P_U32(esp, 1516), P_U32(esp, 1520), P_U32(esp, 1524), P_U32(esp, 1528), P_U32(esp, 1532), P_U32(esp, 1536), P_U32(esp, 1540), P_U32(esp, 1544), P_U32(esp, 1548), P_U32(esp, 1552), P_U32(esp, 1556), P_U32(esp, 1560), P_U32(esp, 1564), P_U32(esp, 1568), P_U32(esp, 1572), P_U32(esp, 1576), P_U32(esp, 1580), P_U32(esp, 1584), P_U32(esp, 1588), P_U32(esp, 1592), P_U32(esp, 1596), P_U32(esp, 1600), P_U32(esp, 1604), P_U32(esp, 1608), P_U32(esp, 1612), P_U32(esp, 1616), P_U32(esp, 1620), P_U32(esp, 1624), P_U32(esp, 1628), P_U32(esp, 1632), P_U32(esp, 1636), P_U32(esp, 1640), P_U32(esp, 1644), P_U32(esp, 1648), P_U32(esp, 1652), P_U32(esp, 1656), P_U32(esp, 1660), P_U32(esp, 1664), P_U32(esp, 1668), P_U32(esp, 1672), P_U32(esp, 1676), P_U32(esp, 1680), P_U32(esp, 1684), P_U32(esp, 1688), P_U32(esp, 1692), P_U32(esp, 1696), P_U32(esp, 1700), P_U32(esp, 1704), P_U32(esp, 1708), P_U32(esp, 1712), P_U32(esp, 1716), P_U32(esp, 1720), P_U32(esp, 1724), P_U32(esp, 1728), P_U32(esp, 1732), P_U32(esp, 1736), P_U32(esp, 1740), P_U32(esp, 1744), P_U32(esp, 1748), P_U32(esp, 1752), P_U32(esp, 1756), P_U32(esp, 1760), P_U32(esp, 1764), P_U32(esp, 1768), P_U32(esp, 1772), P_U32(esp, 1776), P_U32(esp, 1780), P_U32(esp, 1784), P_U32(esp, 1788), P_U32(esp, 1792), P_U32(esp, 1796), P_U32(esp, 1800), P_U32(esp, 1804), P_U32(esp, 1808), P_U32(esp, 1812), P_U32(esp, 1816), P_U32(esp, 1820), P_U32(esp, 1824), P_U32(esp, 1828), P_U32(esp, 1832), P_U32(esp, 1836), P_U32(esp, 1840), P_U32(esp, 1844), P_U32(esp, 1848), P_U32(esp, 1852), P_U32(esp, 1856), P_U32(esp, 1860), P_U32(esp, 1864), P_U32(esp, 1868), P_U32(esp, 1872), P_U32(esp, 1876), P_U32(esp, 1880), P_U32(esp, 1884), P_U32(esp, 1888), P_U32(esp, 1892), P_U32(esp, 1896), P_U32(esp, 1900), P_U32(esp, 1904), P_U32(esp, 1908), P_U32(esp, 1912), P_U32(esp, 1916), P_U32(esp, 1920), P_U32(esp, 1924), P_U32(esp, 1928), P_U32(esp, 1932), P_U32(esp, 1936), P_U32(esp, 1940), P_U32(esp, 1944), P_U32(esp, 1948), P_U32(esp, 1952), P_U32(esp, 1956), P_U32(esp, 1960), P_U32(esp, 1964), P_U32(esp, 1968), P_U32(esp, 1972), P_U32(esp, 1976), P_U32(esp, 1980), P_U32(esp, 1984), P_U32(esp, 1988), P_U32(esp, 1992), P_U32(esp, 1996), P_U32(esp, 2000), P_U32(esp, 2004), P_U32(esp, 2008), P_U32(esp, 2012), P_U32(esp, 2016), P_U32(esp, 2020), P_U32(esp, 2024), P_U32(esp, 2028), P_U32(esp, 2032), P_U32(esp, 2036), P_U32(esp, 2040), P_U32(esp, 2044), P_U32(esp, 2048), P_U32(esp, 2052), P_U32(esp, 2056), P_U32(esp, 2060), P_U32(esp, 2064), P_U32(esp, 2068), P_U32(esp, 2072), P_U32(esp, 2076), P_U32(esp, 2080), P_U32(esp, 2084), P_U32(esp, 2088), P_U32(esp, 2092), P_U32(esp, 2096), P_U32(esp, 2100), P_U32(esp, 2104), P_U32(esp, 2108), P_U32(esp, 2112), P_U32(esp, 2116), P_U32(esp, 2120), P_U32(esp, 2124), P_U32(esp, 2128), P_U32(esp, 2132), P_U32(esp, 2136), P_U32(esp, 2140), P_U32(esp, 2144), P_U32(esp, 2148), P_U32(esp, 2152), P_U32(esp, 2156), P_U32(esp, 2160), P_U32(esp, 2164), P_U32(esp, 2168), P_U32(esp, 2172), P_U32(esp, 2176), P_U32(esp, 2180), P_U32(esp, 2184), P_U32(esp, 2188), P_U32(esp, 2192), P_U32(esp, 2196), P_U32(esp, 2200), P_U32(esp, 2204), P_U32(esp, 2208), P_U32(esp, 2212), P_U32(esp, 2216), P_U32(esp, 2220), P_U32(esp, 2224), P_U32(esp, 2228), P_U32(esp, 2232), P_U32(esp, 2236), P_U32(esp, 2240), P_U32(esp, 2244), P_U32(esp, 2248), P_U32(esp, 2252), P_U32(esp, 2256), P_U32(esp, 2260), P_U32(esp, 2264), P_U32(esp, 2268), P_U32(esp, 2272), P_U32(esp, 2276), P_U32(esp, 2280), P_U32(esp, 2284), P_U32(esp, 2288), P_U32(esp, 2292), P_U32(esp, 2296), P_U32(esp, 2300), P_U32(esp, 2304), P_U32(esp, 2308), P_U32(esp, 2312), P_U32(esp, 2316), P_U32(esp, 2320), P_U32(esp, 2324), P_U32(esp, 2328), P_U32(esp, 2332), P_U32(esp, 2336), P_U32(esp, 2340), P_U32(esp, 2344), P_U32(esp, 2348), P_U32(esp, 2352), P_U32(esp, 2356), P_U32(esp, 2360), P_U32(esp, 2364), P_U32(esp, 2368), P_U32(esp, 2372), P_U32(esp, 2376), P_U32(esp, 2380), P_U32(esp, 2384), P_U32(esp, 2388), P_U32(esp, 2392), P_U32(esp, 2396), P_U32(esp, 2400), P_U32(esp, 2404), P_U32(esp, 2408), P_U32(esp, 2412), P_U32(esp, 2416), P_U32(esp, 2420), P_U32(esp, 2424), P_U32(esp, 2428), P_U32(esp, 2432), P_U32(esp, 2436), P_U32(esp, 2440), P_U32(esp, 2444), P_U32(esp, 2448), P_U32(esp, 2452), P_U32(esp, 2456), P_U32(esp, 2460), P_U32(esp, 2464), P_U32(esp, 2468), P_U32(esp, 2472), P_U32(esp, 2476), P_U32(esp, 2480), P_U32(esp, 2484), P_U32(esp, 2488), P_U32(esp, 2492), P_U32(esp, 2496), P_U32(esp, 2500), P_U32(esp, 2504), P_U32(esp, 2508), P_U32(esp, 2512), P_U32(esp, 2516), P_U32(esp, 2520), P_U32(esp, 2524), P_U32(esp, 2528), P_U32(esp, 2532), P_U32(esp, 2536), P_U32(esp, 2540), P_U32(esp, 2544), P_U32(esp, 2548), P_U32(esp, 2552), P_U32(esp, 2556), P_U32(esp, 2560), P_U32(esp, 2564), P_U32(esp, 2568), P_U32(esp, 2572), P_U32(esp, 2576), P_U32(esp, 2580), P_U32(esp, 2584), P_U32(esp, 2588), P_U32(esp, 2592), P_U32(esp, 2596), P_U32(esp, 2600), P_U32(esp, 2604), P_U32(esp, 2608), P_U32(esp, 2612), P_U32(esp, 2616), P_U32(esp, 2620), P_U32(esp, 2624), P_U32(esp, 2628), P_U32(esp, 2632), P_U32(esp, 2636), P_U32(esp, 2640), P_U32(esp, 2644), P_U32(esp, 2648), P_U32(esp, 2652), P_U32(esp, 2656), P_U32(esp, 2660), P_U32(esp, 2664), P_U32(esp, 2668), P_U32(esp, 2672), P_U32(esp, 2676), P_U32(esp, 2680), P_U32(esp, 2684), P_U32(esp, 2688), P_U32(esp, 2692), P_U32(esp, 2696), P_U32(esp, 2700), P_U32(esp, 2704), P_U32(esp, 2708), P_U32(esp, 2712), P_U32(esp, 2716), P_U32(esp, 2720), P_U32(esp, 2724), P_U32(esp, 2728), P_U32(esp, 2732), P_U32(esp, 2736), P_U32(esp, 2740), P_U32(esp, 2744), P_U32(esp, 2748), P_U32(esp, 2752), P_U32(esp, 2756), P_U32(esp, 2760), P_U32(esp, 2764), P_U32(esp, 2768), P_U32(esp, 2772), P_U32(esp, 2776), P_U32(esp, 2780), P_U32(esp, 2784), P_U32(esp, 2788), P_U32(esp, 2792), P_U32(esp, 2796), P_U32(esp, 2800), P_U32(esp, 2804), P_U32(esp, 2808), P_U32(esp, 2812), P_U32(esp, 2816), P_U32(esp, 2820), P_U32(esp, 2824), P_U32(esp, 2828), P_U32(esp, 2832), P_U32(esp, 2836), P_U32(esp, 2840), P_U32(esp, 2844), P_U32(esp, 2848), P_U32(esp, 2852), P_U32(esp, 2856), P_U32(esp, 2860), P_U32(esp, 2864), P_U32(esp, 2868), P_U32(esp, 2872), P_U32(esp, 2876), P_U32(esp, 2880), P_U32(esp, 2884), P_U32(esp, 2888), P_U32(esp, 2892), P_U32(esp, 2896), P_U32(esp, 2900), P_U32(esp, 2904), P_U32(esp, 2908), P_U32(esp, 2912), P_U32(esp, 2916), P_U32(esp, 2920), P_U32(esp, 2924), P_U32(esp, 2928), P_U32(esp, 2932), P_U32(esp, 2936), P_U32(esp, 2940), P_U32(esp, 2944), P_U32(esp, 2948), P_U32(esp, 2952), P_U32(esp, 2956), P_U32(esp, 2960), P_U32(esp, 2964), P_U32(esp, 2968), P_U32(esp, 2972), P_U32(esp, 2976), P_U32(esp, 2980), P_U32(esp, 2984), P_U32(esp, 2988), P_U32(esp, 2992), P_U32(esp, 2996), P_U32(esp, 3000), P_U32(esp, 3004), P_U32(esp, 3008), P_U32(esp, 3012), P_U32(esp, 3016), P_U32(esp, 3020), P_U32(esp, 3024), P_U32(esp, 3028), P_U32(esp, 3032), P_U32(esp, 3036), P_U32(esp, 3040), P_U32(esp, 3044), P_U32(esp, 3048), P_U32(esp, 3052), P_U32(esp, 3056), P_U32(esp, 3060), P_U32(esp, 3064), P_U32(esp, 3068), P_U32(esp, 3072), P_U32(esp, 3076), P_U32(esp, 3080), P_U32(esp, 3084), P_U32(esp, 3088), P_U32(esp, 3092), P_U32(esp, 3096), P_U32(esp, 3100), P_U32(esp, 3104), P_U32(esp, 3108), P_U32(esp, 3112), P_U32(esp, 3116), P_U32(esp, 3120), P_U32(esp, 3124), P_U32(esp, 3128), P_U32(esp, 3132), P_U32(esp, 3136), P_U32(esp, 3140), P_U32(esp, 3144), P_U32(esp, 3148), P_U32(esp, 3152), P_U32(esp, 3156), P_U32(esp, 3160), P_U32(esp, 3164), P_U32(esp, 3168), P_U32(esp, 3172), P_U32(esp, 3176), P_U32(esp, 3180), P_U32(esp, 3184), P_U32(esp, 3188), P_U32(esp, 3192), P_U32(esp, 3196), P_U32(esp, 3200), P_U32(esp, 3204), P_U32(esp, 3208), P_U32(esp, 3212), P_U32(esp, 3216), P_U32(esp, 3220), P_U32(esp, 3224), P_U32(esp, 3228), P_U32(esp, 3232), P_U32(esp, 3236), P_U32(esp, 3240), P_U32(esp, 3244), P_U32(esp, 3248), P_U32(esp, 3252), P_U32(esp, 3256), P_U32(esp, 3260), P_U32(esp, 3264), P_U32(esp, 3268), P_U32(esp, 3272), P_U32(esp, 3276), P_U32(esp, 3280), P_U32(esp, 3284), P_U32(esp, 3288), P_U32(esp, 3292), P_U32(esp, 3296), P_U32(esp, 3300), P_U32(esp, 3304), P_U32(esp, 3308), P_U32(esp, 3312), P_U32(esp, 3316), P_U32(esp, 3320), P_U32(esp, 3324), P_U32(esp, 3328), P_U32(esp, 3332), P_U32(esp, 3336), P_U32(esp, 3340), P_U32(esp, 3344), P_U32(esp, 3348), P_U32(esp, 3352), P_U32(esp, 3356), P_U32(esp, 3360), P_U32(esp, 3364), P_U32(esp, 3368), P_U32(esp, 3372), P_U32(esp, 3376), P_U32(esp, 3380), P_U32(esp, 3384), P_U32(esp, 3388), P_U32(esp, 3392), P_U32(esp, 3396), P_U32(esp, 3400), P_U32(esp, 3404), P_U32(esp, 3408), P_U32(esp, 3412), P_U32(esp, 3416), P_U32(esp, 3420), P_U32(esp, 3424), P_U32(esp, 3428), P_U32(esp, 3432), P_U32(esp, 3436), P_U32(esp, 3440), P_U32(esp, 3444), P_U32(esp, 3448), P_U32(esp, 3452), P_U32(esp, 3456), P_U32(esp, 3460), P_U32(esp, 3464), P_U32(esp, 3468), P_U32(esp, 3472), P_U32(esp, 3476), P_U32(esp, 3480), P_U32(esp, 3484), P_U32(esp, 3488), P_U32(esp, 3492), P_U32(esp, 3496), P_U32(esp, 3500), P_U32(esp, 3504), P_U32(esp, 3508), P_U32(esp, 3512), P_U32(esp, 3516), P_U32(esp, 3520), P_U32(esp, 3524), P_U32(esp, 3528), P_U32(esp, 3532), P_U32(esp, 3536), P_U32(esp, 3540), P_U32(esp, 3544), P_U32(esp, 3548), P_U32(esp, 3552), P_U32(esp, 3556), P_U32(esp, 3560), P_U32(esp, 3564), P_U32(esp, 3568), P_U32(esp, 3572), P_U32(esp, 3576), P_U32(esp, 3580), P_U32(esp, 3584), P_U32(esp, 3588), P_U32(esp, 3592), P_U32(esp, 3596), P_U32(esp, 3600), P_U32(esp, 3604), P_U32(esp, 3608), P_U32(esp, 3612), P_U32(esp, 3616), P_U32(esp, 3620), P_U32(esp, 3624), P_U32(esp, 3628), P_U32(esp, 3632), P_U32(esp, 3636), P_U32(esp, 3640), P_U32(esp, 3644), P_U32(esp, 3648), P_U32(esp, 3652), P_U32(esp, 3656), P_U32(esp, 3660), P_U32(esp, 3664), P_U32(esp, 3668), P_U32(esp, 3672), P_U32(esp, 3676), P_U32(esp, 3680), P_U32(esp, 3684), P_U32(esp, 3688), P_U32(esp, 3692), P_U32(esp, 3696), P_U32(esp, 3700), P_U32(esp, 3704), P_U32(esp, 3708), P_U32(esp, 3712), P_U32(esp, 3716), P_U32(esp, 3720), P_U32(esp, 3724), P_U32(esp, 3728), P_U32(esp, 3732), P_U32(esp, 3736), P_U32(esp, 3740), P_U32(esp, 3744), P_U32(esp, 3748), P_U32(esp, 3752), P_U32(esp, 3756), P_U32(esp, 3760), P_U32(esp, 3764), P_U32(esp, 3768), P_U32(esp, 3772), P_U32(esp, 3776), P_U32(esp, 3780), P_U32(esp, 3784), P_U32(esp, 3788), P_U32(esp, 3792), P_U32(esp, 3796), P_U32(esp, 3800), P_U32(esp, 3804), P_U32(esp, 3808), P_U32(esp, 3812), P_U32(esp, 3816), P_U32(esp, 3820), P_U32(esp, 3824), P_U32(esp, 3828), P_U32(esp, 3832), P_U32(esp, 3836), P_U32(esp, 3840), P_U32(esp, 3844), P_U32(esp, 3848), P_U32(esp, 3852), P_U32(esp, 3856), P_U32(esp, 3860), P_U32(esp, 3864), P_U32(esp, 3868), P_U32(esp, 3872), P_U32(esp, 3876), P_U32(esp, 3880), P_U32(esp, 3884), P_U32(esp, 3888), P_U32(esp, 3892), P_U32(esp, 3896), P_U32(esp, 3900), P_U32(esp, 3904), P_U32(esp, 3908), P_U32(esp, 3912), P_U32(esp, 3916), P_U32(esp, 3920), P_U32(esp, 3924), P_U32(esp, 3928), P_U32(esp, 3932), P_U32(esp, 3936), P_U32(esp, 3940), P_U32(esp, 3944), P_U32(esp, 3948), P_U32(esp, 3952), P_U32(esp, 3956), P_U32(esp, 3960), P_U32(esp, 3964), P_U32(esp, 3968), P_U32(esp, 3972), P_U32(esp, 3976), P_U32(esp, 3980), P_U32(esp, 3984), P_U32(esp, 3988), P_U32(esp, 3992), P_U32(esp, 3996), P_U32(esp, 4000), P_U32(esp, 4004), P_U32(esp, 4008), P_U32(esp, 4012), P_U32(esp, 4016), P_U32(esp, 4020), P_U32(esp, 4024), P_U32(esp, 4028), P_U32(esp, 4032), P_U32(esp, 4036), P_U32(esp, 4040), P_U32(esp, 4044), P_U32(esp, 4048), P_U32(esp, 4052), P_U32(esp, 4056), P_U32(esp, 4060), P_U32(esp, 4064), P_U32(esp, 4068), P_U32(esp, 4072), P_U32(esp, 4076), P_U32(esp, 4080), P_U32(esp, 4084), P_U32(esp, 4088), P_U32(esp, 4092), P_U32(esp, 4096), P_U32(esp, 4100), P_U32(esp, 4104), P_U32(esp, 4108), P_U32(esp, 4112), P_U32(esp, 4116), P_U32(esp, 4120), P_U32(esp, 4124), P_U32(esp, 4128), P_U32(esp, 4132), P_U32(esp, 4136), P_U32(esp, 4140), P_U32(esp, 4144), P_U32(esp, 4148), P_U32(esp, 4152), P_U32(esp, 4156), P_U32(esp, 4160), P_U32(esp, 4164), P_U32(esp, 4168), P_U32(esp, 4172), P_U32(esp, 4176), P_U32(esp, 4180), P_U32(esp, 4184), P_U32(esp, 4188), P_U32(esp, 4192), P_U32(esp, 4196), P_U32(esp, 4200), P_U32(esp, 4204), P_U32(esp, 4208), P_U32(esp, 4212), P_U32(esp, 4216), P_U32(esp, 4220), P_U32(esp, 4224), P_U32(esp, 4228), P_U32(esp, 4232), P_U32(esp, 4236), P_U32(esp, 4240), P_U32(esp, 4244), P_U32(esp, 4248), P_U32(esp, 4252), P_U32(esp, 4256), P_U32(esp, 4260), P_U32(esp, 4264), P_U32(esp, 4268), P_U32(esp, 4272), P_U32(esp, 4276), P_U32(esp, 4280), P_U32(esp, 4284), P_U32(esp, 4288), P_U32(esp, 4292), P_U32(esp, 4296), P_U32(esp, 4300), P_U32(esp, 4304), P_U32(esp, 4308), P_U32(esp, 4312), P_U32(esp, 4316), P_U32(esp, 4320), P_U32(esp, 4324), P_U32(esp, 4328), P_U32(esp, 4332), P_U32(esp, 4336), P_U32(esp, 4340), P_U32(esp, 4344), P_U32(esp, 4348), P_U32(esp, 4352), P_U32(esp, 4356), P_U32(esp, 4360), P_U32(esp, 4364), P_U32(esp, 4368), P_U32(esp, 4372), P_U32(esp, 4376), P_U32(esp, 4380), P_U32(esp, 4384), P_U32(esp, 4388), P_U32(esp, 4392), P_U32(esp, 4396), P_U32(esp, 4400), P_U32(esp, 4404), P_U32(esp, 4408), P_U32(esp, 4412), P_U32(esp, 4416), P_U32(esp, 4420), P_U32(esp, 4424), P_U32(esp, 4428), P_U32(esp, 4432), P_U32(esp, 4436), P_U32(esp, 4440), P_U32(esp, 4444), P_U32(esp, 4448), P_U32(esp, 4452), P_U32(esp, 4456), P_U32(esp, 4460), P_U32(esp, 4464), P_U32(esp, 4468), P_U32(esp, 4472), P_U32(esp, 4476), P_U32(esp, 4480), P_U32(esp, 4484), P_U32(esp, 4488), P_U32(esp, 4492), P_U32(esp, 4496), P_U32(esp, 4500), P_U32(esp, 4504), P_U32(esp, 4508), P_U32(esp, 4512), P_U32(esp, 4516), P_U32(esp, 4520), P_U32(esp, 4524), P_U32(esp, 4528), P_U32(esp, 4532), P_U32(esp, 4536), P_U32(esp, 4540), P_U32(esp, 4544), P_U32(esp, 4548), P_U32(esp, 4552), P_U32(esp, 4556), P_U32(esp, 4560), P_U32(esp, 4564), P_U32(esp, 4568), P_U32(esp, 4572), P_U32(esp, 4576), P_U32(esp, 4580), P_U32(esp, 4584), P_U32(esp, 4588), P_U32(esp, 4592), P_U32(esp, 4596), P_U32(esp, 4600), P_U32(esp, 4604), P_U32(esp, 4608), P_U32(esp, 4612), P_U32(esp, 4616), P_U32(esp, 4620), P_U32(esp, 4624), P_U32(esp, 4628), P_U32(esp, 4632), P_U32(esp, 4636));
    /* B5233: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
L_B5236: ;
    /* B5236: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B5238: push 0x3ac844 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC844u;
    /* B523D: jmp 0xb5311 */
    goto L_B5311;
L_B5242: ;
    /* B5242: mov ecx, dword ptr [0x463f9c] */
    ecx = U32(0x00463F9Cu, 0);
    /* B5248: mov edx, dword ptr [0x463f98] */
    edx = U32(0x00463F98u, 0);
    /* B524E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B524F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5250: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* B5255: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5256: push 0x3ac8c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC8C8u;
    /* B525B: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B5260: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5261: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5266: movss xmm0, dword ptr [ebx + 0x40] */
    xm0.u[0] = U32((ebx + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B526B: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* B526E: ucomiss xmm0, dword ptr [0x3b1aec] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AECu, 0));
    /* B5275: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* B5276: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* B5279: jnp 0xb52cc */
    if (CC_NP(fl)) goto L_B52CC;
    /* B527B: ucomiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* B5282: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* B5283: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* B5286: jnp 0xb52cc */
    if (CC_NP(fl)) goto L_B52CC;
    /* B5288: mulss xmm0, dword ptr [0x3b1a8c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A8Cu, 0);
    /* B5290: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* B5294: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5295: push 0x3ac8bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC8BCu;
    /* B529A: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B529F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B52A0: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B52A5: mov ecx, dword ptr [0x463f34] */
    ecx = U32(0x00463F34u, 0);
    /* B52AB: mov edx, dword ptr [0x463f30] */
    edx = U32(0x00463F30u, 0);
    /* B52B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B52B2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B52B3: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* B52B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B52B9: push 0x3ac8b4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC8B4u;
    /* B52BE: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B52C3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B52C4: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B52C9: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
L_B52CC: ;
    /* B52CC: mov ebx, dword ptr [ebx + 0x6c] */
    ebx = U32((ebx + 0x6Cu), 0);
    /* B52CF: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B52D1: jle 0xb530a */
    if (CC_LE(fl)) goto L_B530A;
    /* B52D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B52D4: push 0x3ac8a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC8A8u;
    /* B52D9: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B52DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B52DF: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B52E4: mov eax, dword ptr [0x463f34] */
    eax = U32(0x00463F34u, 0);
    /* B52E9: mov ecx, dword ptr [0x463f30] */
    ecx = U32(0x00463F30u, 0);
    /* B52EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B52F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B52F1: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* B52F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B52F7: push 0x3ac898 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC898u;
    /* B52FC: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B5301: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5302: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B5307: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
L_B530A: ;
    /* B530A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B530C: push 0x3ac88c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC88Cu;
L_B5311: ;
    /* B5311: push 0x428 */
    esp -= 4;
    P_U32(esp, 0) = 0x428u;
    /* B5316: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5317: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B531C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_B531F: ;
    /* B531F: push 0x47e */
    esp -= 4;
    P_U32(esp, 0) = 0x47Eu;
    /* B5324: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5325: mov edi, ebp */
    edi = ebp;
    /* B5327: mov ebx, 0x57c0ac */
    ebx = 0x57C0ACu;
    /* B532C: call 0x1bd7e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BD7E0)(ebx, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B5331: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5332: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* B5338: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B533B: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* B533D: je 0xb5349 */
    if (CC_E(fl)) goto L_B5349;
    /* B533F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B5340: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* B5346: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_B5349: ;
    /* B5349: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B534A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B534B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B534C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B534D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* B5350: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
