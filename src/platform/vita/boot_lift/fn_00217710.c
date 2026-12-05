/* 0x00217710 — elevado automáticamente de 7347 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B93F0(void);
extern void fn_001B9410(void);
extern void fn_00213860(void);
extern void fn_002139A0(void);
extern void fn_002139E0(void);
extern void fn_00213B20(void);
extern void fn_00213E60(void);
extern void fn_00214150(void);
extern void fn_002141A0(void);
extern void fn_002141E0(void);
extern void fn_002143F0(void);
extern void fn_00214580(void);
extern void fn_00214660(void);
extern void fn_002148D0(void);
extern void fn_00215DE0(void);
extern void fn_00215E70(void);
extern void fn_00215F60(void);
extern void fn_00215FD0(void);
extern void fn_00216010(void);
extern void fn_00216080(void);
extern void fn_002162A0(void);
extern void fn_002162C0(void);
extern void fn_002163B0(void);
extern void fn_00216540(void);
extern void fn_00216BC0(void);
extern void fn_00217420(void);
extern void fn_0021C470(void);
extern void fn_0021C4E0(void);
extern void fn_0021C530(void);
extern void fn_0021C5B0(void);
extern void fn_00221860(void);
extern void fn_00221920(void);
extern void fn_00221960(void);
extern void fn_00221980(void);
extern void fn_00221EF0(void);
extern void fn_00222010(void);
extern void fn_002220D0(void);
extern void fn_00222140(void);
extern void fn_002222D0(void);
extern void fn_002223C0(void);
extern void fn_00222430(void);
extern void fn_00222480(void);
extern void fn_002224E0(void);
extern void fn_00222550(void);
extern void fn_00222590(void);
extern void fn_00222BA0(void);
extern void fn_00223210(void);
extern void fn_002435C0(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00217710(uint32_t a_s0)
{
    XB_COV(5788);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3552), esp;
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
    esp = lf_base + 3552 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_217710: ;
    /* 217710: sub esp, 0x3ac */
    esp = lf_sub(&fl, esp, 0x3ACu, 0xFFFFFFFFu, 0x80000000u);
    /* 217716: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217717: mov ebx, dword ptr [esp + 0x3b4] */
    ebx = P_U32((esp + 0x3B4u), 0);
    /* 21771E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21771F: mov ebp, dword ptr [ebx] */
    ebp = U32((ebx), 0);
    /* 217721: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 217723: je 0x219374 */
    if (CC_E(fl)) goto L_219374;
    /* 217729: cmp dword ptr [ebx + 8], 0x696e6974 */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), 0x696E6974u, 0xFFFFFFFFu, 0x80000000u);
    /* 217730: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217731: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217732: jne 0x2177cc */
    if (CC_NE(fl)) goto L_2177CC;
    /* 217738: mov dl, byte ptr [ebx + 0x15b8] */
    SET_LO8(edx, U8((ebx + 0x15B8u), 0));
    /* 21773E: lea eax, [ebx + 0x15b8] */
    eax = (ebx + 0x15B8u);
    /* 217744: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 217746: cmp dl, 0x2a */
    (void)lf_sub(&fl, LO8(edx), 0x2Au, 0xFFu, 0x80u);
    /* 217749: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 21774C: lea edi, [ebx + 0x15b9] */
    edi = (ebx + 0x15B9u);
    /* 217752: mov esi, ecx */
    esi = ecx;
    /* 217754: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 217756: jne 0x21775a */
    if (CC_NE(fl)) goto L_21775A;
    /* 217758: mov edi, eax */
    edi = eax;
L_21775A: ;
    /* 21775A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21775B: call 0x221920 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00221920)(edi, P_U32(esp, 0));
    /* 217760: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 217763: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 217765: je 0x21779d */
    if (CC_E(fl)) goto L_21779D;
    /* 217767: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 217769: push 0x63727970 */
    esp -= 4;
    P_U32(esp, 0) = 0x63727970u;
    /* 21776E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21776F: call 0x221860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00221860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217774: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217777: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 217779: jne 0x21779d */
    if (CC_NE(fl)) goto L_21779D;
    /* 21777B: mov eax, dword ptr [ebx + 0x10a8] */
    eax = U32((ebx + 0x10A8u), 0);
    /* 217781: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 217783: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 217784: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217785: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 217787: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217788: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217789: call 0x222140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222140)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21778E: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 217790: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 217792: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217793: call 0x221960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00221960)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217798: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21779B: jmp 0x2177b2 */
    goto L_2177B2;
L_21779D: ;
    /* 21779D: mov eax, dword ptr [ebx + 0x10a8] */
    eax = U32((ebx + 0x10A8u), 0);
    /* 2177A3: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 2177A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2177A6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2177A8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2177A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2177AA: call 0x222140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222140)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2177AF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_2177B2: ;
    /* 2177B2: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 2177B4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2177B5: mov dword ptr [ebx + 8], 0x72646972 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x72646972u);
    /* 2177BC: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 2177C1: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* 2177C4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2177C7: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2177C9: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
L_2177CC: ;
    /* 2177CC: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 2177CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2177CF: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 2177D4: mov edi, eax */
    edi = eax;
    /* 2177D6: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 2177D9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2177DC: cmp eax, 0x6f66666c */
    (void)lf_sub(&fl, eax, 0x6F66666Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2177E1: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 2177E5: je 0x21783c */
    if (CC_E(fl)) goto L_21783C;
    /* 2177E7: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 2177EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2177EC: je 0x217801 */
    if (CC_E(fl)) goto L_217801;
    /* 2177EE: mov ecx, edi */
    ecx = edi;
    /* 2177F0: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2177F2: cmp ecx, 0x1388 */
    (void)lf_sub(&fl, ecx, 0x1388u, 0xFFFFFFFFu, 0x80000000u);
    /* 2177F8: jle 0x217801 */
    if (CC_LE(fl)) goto L_217801;
    /* 2177FA: mov edx, edi */
    edx = edi;
    /* 2177FC: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2177FE: add dword ptr [ebx + 0xc], edx */
    U32((ebx + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u));
L_217801: ;
    /* 217801: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 217804: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 217806: jns 0x217816 */
    if (CC_NS(fl)) goto L_217816;
    /* 217808: push 0x74696d65 */
    esp -= 4;
    P_U32(esp, 0) = 0x74696D65u;
    /* 21780D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21780E: call 0x216540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216540)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217813: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_217816: ;
    /* 217816: mov eax, dword ptr [ebx + 0x1288] */
    eax = U32((ebx + 0x1288u), 0);
    /* 21781C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21781E: je 0x21783c */
    if (CC_E(fl)) goto L_21783C;
    /* 217820: mov edx, dword ptr [eax + 0x1c] */
    edx = U32((eax + 0x1Cu), 0);
    /* 217823: mov eax, dword ptr [ebx + 0x2c] */
    eax = U32((ebx + 0x2Cu), 0);
    /* 217826: mov ecx, edi */
    ecx = edi;
    /* 217828: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21782A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21782C: jle 0x21783c */
    if (CC_LE(fl)) goto L_21783C;
    /* 21782E: push 0x74696d65 */
    esp -= 4;
    P_U32(esp, 0) = 0x74696D65u;
    /* 217833: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217834: call 0x216540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216540)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217839: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_21783C: ;
    /* 21783C: mov eax, dword ptr [ebx + 0x12a0] */
    eax = U32((ebx + 0x12A0u), 0);
    /* 217842: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 217844: mov dword ptr [ebx + 0x10], edi */
    U32((ebx + 0x10u), 0) = (uint32_t)(edi);
    /* 217847: jne 0x21784f */
    if (CC_NE(fl)) goto L_21784F;
    /* 217849: mov dword ptr [ebx + 0x12a0], edi */
    U32((ebx + 0x12A0u), 0) = (uint32_t)(edi);
L_21784F: ;
    /* 21784F: mov eax, dword ptr [ebx + 0x12a0] */
    eax = U32((ebx + 0x12A0u), 0);
    /* 217855: mov ebp, dword ptr [ebx + 0x12a4] */
    ebp = U32((ebx + 0x12A4u), 0);
    /* 21785B: mov edx, edi */
    edx = edi;
    /* 21785D: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21785F: add ebp, edx */
    ebp = lf_add(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 217861: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 217863: mov eax, ebp */
    eax = ebp;
    /* 217865: mov ecx, 0x3e8 */
    ecx = 0x3E8u;
    /* 21786A: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 21786C: mov esi, dword ptr [ebx + 0x129c] */
    esi = U32((ebx + 0x129Cu), 0);
    /* 217872: mov dword ptr [ebx + 0x12a4], ebp */
    U32((ebx + 0x12A4u), 0) = (uint32_t)(ebp);
    /* 217878: mov dword ptr [ebx + 0x12a0], edi */
    U32((ebx + 0x12A0u), 0) = (uint32_t)(edi);
    /* 21787E: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 217880: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 217883: cmp eax, 0x7465726d */
    (void)lf_sub(&fl, eax, 0x7465726Du, 0xFFFFFFFFu, 0x80000000u);
    /* 217888: mov dword ptr [ebx + 0x129c], esi */
    U32((ebx + 0x129Cu), 0) = (uint32_t)(esi);
    /* 21788E: mov dword ptr [ebx + 0x12a4], edx */
    U32((ebx + 0x12A4u), 0) = (uint32_t)(edx);
    /* 217894: je 0x219372 */
    if (CC_E(fl)) goto L_219372;
    /* 21789A: cmp eax, 0x6f66666c */
    (void)lf_sub(&fl, eax, 0x6F66666Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21789F: je 0x219372 */
    if (CC_E(fl)) goto L_219372;
    /* 2178A5: mov esi, ebx */
    esi = ebx;
    /* 2178A7: call 0x216080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00216080)(esi);
    /* 2178AC: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 2178B0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2178B1: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 2178B3: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 2178B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2178B8: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 2178BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2178BD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2178BE: call 0x222010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222010)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2178C3: mov ebp, eax */
    ebp = eax;
    /* 2178C5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2178C8: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2178CA: jl 0x219319 */
    if (CC_L(fl)) goto L_219319;
L_2178D0: ;
    /* 2178D0: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 2178D3: add eax, dword ptr [esp + 0x34] */
    eax = lf_add(&fl, eax, P_U32((esp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2178D7: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 2178DA: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2178DE: cmp eax, 0x7e706e67 */
    (void)lf_sub(&fl, eax, 0x7E706E67u, 0xFFFFFFFFu, 0x80000000u);
    /* 2178E3: jne 0x217976 */
    if (CC_NE(fl)) goto L_217976;
    /* 2178E9: cmp dword ptr [ebx + 0x18], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x18u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2178ED: je 0x217929 */
    if (CC_E(fl)) goto L_217929;
    /* 2178EF: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2178F3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2178F4: lea edx, [esp + 0x64] */
    edx = (esp + 0x64u);
    /* 2178F8: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 2178FD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2178FE: call 0x2139a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002139A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 217903: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 217906: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217907: push 0x3b186c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B186Cu;
    /* 21790C: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 217910: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 217915: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217916: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21791B: lea edx, [esp + 0x7c] */
    edx = (esp + 0x7Cu);
    /* 21791F: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 217922: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 217926: or ebp, 0xffffffff */
    ebp = lf_logic(&fl, ebp | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_217929: ;
    /* 217929: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 21792D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21792F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217930: push 0x370564 */
    esp -= 4;
    P_U32(esp, 0) = 0x370564u;
    /* 217935: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217936: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21793B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21793E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21793F: call 0x2148d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002148D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 217944: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 217948: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 21794C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21794D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21794E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21794F: mov dword ptr [ebx + 0x129c], eax */
    U32((ebx + 0x129Cu), 0) = (uint32_t)(eax);
    /* 217955: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 217957: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217958: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217959: mov dword ptr [ebx + 0x12a0], esi */
    U32((ebx + 0x12A0u), 0) = (uint32_t)(esi);
    /* 21795F: mov dword ptr [ebx + 0x12a4], esi */
    U32((ebx + 0x12A4u), 0) = (uint32_t)(esi);
    /* 217965: mov dword ptr [esp + 0x38], esi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(esi);
    /* 217969: call 0x221ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00221EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21796E: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 217971: jmp 0x2192e1 */
    goto L_2192E1;
L_217976: ;
    /* 217976: lea edx, [esp + 0x160] */
    edx = (esp + 0x160u);
    /* 21797D: call 0x215e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00215E70)(eax, edx, ebx);
    /* 217982: mov ecx, dword ptr [esp + 0x174] */
    ecx = P_U32((esp + 0x174u), 0);
    /* 217989: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 21798D: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 217991: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 217995: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 217999: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21799B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21799C: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 2179A0: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 2179A4: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 2179A8: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 2179AC: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 2179B0: call 0x215fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215FD0)(P_U32(esp, 0), edi);
    /* 2179B5: mov eax, dword ptr [esp + 0x1b4] */
    eax = P_U32((esp + 0x1B4u), 0);
    /* 2179BC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2179BF: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2179C1: je 0x2179d4 */
    if (CC_E(fl)) goto L_2179D4;
    /* 2179C3: mov edx, dword ptr [esp + 0x1b4] */
    edx = P_U32((esp + 0x1B4u), 0);
    /* 2179CA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2179CB: mov ecx, edi */
    ecx = edi;
    /* 2179CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2179CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2179CF: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2179D1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2179D4: ;
    /* 2179D4: cmp dword ptr [ebx + 8], 0x72646972 */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), 0x72646972u, 0xFFFFFFFFu, 0x80000000u);
    /* 2179DB: jne 0x217bb8 */
    if (CC_NE(fl)) goto L_217BB8;
    /* 2179E1: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2179E5: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2179E8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2179EA: jne 0x217a37 */
    if (CC_NE(fl)) goto L_217A37;
    /* 2179EC: cmp dword ptr [esp + 0x1c], edi */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2179F0: jne 0x217b8d */
    if (CC_NE(fl)) goto L_217B8D;
    /* 2179F6: lea edx, [ebx + 0x40] */
    edx = (ebx + 0x40u);
    /* 2179F9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2179FA: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 2179FE: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 217A03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A04: call 0x2139a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002139A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 217A09: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 217A0B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A0C: push 0x370558 */
    esp -= 4;
    P_U32(esp, 0) = 0x370558u;
    /* 217A11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A12: push 0x40746963 */
    esp -= 4;
    P_U32(esp, 0) = 0x40746963u;
    /* 217A17: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A18: call 0x221ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00221EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 217A1D: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 217A1F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A20: lea edx, [esp + 0x84] */
    edx = (esp + 0x84u);
    /* 217A27: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A28: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A29: push 0x40646972 */
    esp -= 4;
    P_U32(esp, 0) = 0x40646972u;
    /* 217A2E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A2F: call 0x221ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00221EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 217A34: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
L_217A37: ;
    /* 217A37: cmp dword ptr [esp + 0x14], 0x40746963 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x40746963u, 0xFFFFFFFFu, 0x80000000u);
    /* 217A3F: jne 0x217a52 */
    if (CC_NE(fl)) goto L_217A52;
    /* 217A41: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 217A45: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 217A47: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A48: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A49: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A4A: call 0x221980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00221980)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 217A4F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_217A52: ;
    /* 217A52: cmp dword ptr [esp + 0x14], 0x40646972 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x40646972u, 0xFFFFFFFFu, 0x80000000u);
    /* 217A5A: jne 0x217b86 */
    if (CC_NE(fl)) goto L_217B86;
    /* 217A60: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 217A62: push 0x6c616472 */
    esp -= 4;
    P_U32(esp, 0) = 0x6C616472u;
    /* 217A67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A68: call 0x221860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00221860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217A6D: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 217A71: push 0x370550 */
    esp -= 4;
    P_U32(esp, 0) = 0x370550u;
    /* 217A76: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A77: mov dword ptr [ebx + 0x10f4], eax */
    U32((ebx + 0x10F4u), 0) = (uint32_t)(eax);
    /* 217A7D: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217A82: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 217A85: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 217A87: jne 0x217acd */
    if (CC_NE(fl)) goto L_217ACD;
    /* 217A89: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 217A8D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A8E: push 0x3703c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703C8u;
    /* 217A93: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A94: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217A99: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217A9C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217A9D: call 0x2141e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002141E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217AA2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217AA5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217AA6: mov dword ptr [ebx + 0x10a4], eax */
    U32((ebx + 0x10A4u), 0) = (uint32_t)(eax);
    /* 217AAC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 217AB0: push 0x3b1874 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1874u;
    /* 217AB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217AB6: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217ABB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217ABE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217ABF: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217AC4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217AC7: mov dword ptr [ebx + 0x10a0], eax */
    U32((ebx + 0x10A0u), 0) = (uint32_t)(eax);
L_217ACD: ;
    /* 217ACD: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 217AD1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217AD2: push 0x370404 */
    esp -= 4;
    P_U32(esp, 0) = 0x370404u;
    /* 217AD7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217AD8: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217ADD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217AE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217AE1: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217AE6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217AE9: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 217AEE: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 217AF0: lea edx, [ebx + 0x10b0] */
    edx = (ebx + 0x10B0u);
    /* 217AF6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217AF7: mov dword ptr [ebx + 0x10ac], eax */
    U32((ebx + 0x10ACu), 0) = (uint32_t)(eax);
    /* 217AFD: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 217B01: push 0x3703f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703F0u;
    /* 217B06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217B07: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217B0C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217B0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217B10: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 217B15: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 217B17: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217B18: call 0x221920 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00221920)(edi, P_U32(esp, 0));
    /* 217B1D: mov eax, dword ptr [ebx + 0x10a4] */
    eax = U32((ebx + 0x10A4u), 0);
    /* 217B23: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 217B26: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 217B28: jne 0x21937d */
    if (CC_NE(fl)) goto L_21937D;
    /* 217B2E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 217B32: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 217B37: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 217B3C: lea edx, [esp + 0x68] */
    edx = (esp + 0x68u);
    /* 217B40: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217B41: push 0x370548 */
    esp -= 4;
    P_U32(esp, 0) = 0x370548u;
    /* 217B46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217B47: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217B4C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217B4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217B50: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 217B55: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 217B59: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217B5A: lea edi, [esp + 0x34] */
    edi = (esp + 0x34u);
    /* 217B5E: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 217B62: mov dword ptr [esp + 0x38], 3 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x3u);
    /* 217B6A: mov dword ptr [esp + 0x3c], 0x64697363 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x64697363u);
    /* 217B72: mov dword ptr [esp + 0x40], 0x646f776e */
    P_U32((esp + 0x40u), 0) = (uint32_t)(0x646F776Eu);
    /* 217B7A: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
    /* 217B7E: call 0x215fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215FD0)(P_U32(esp, 0), edi);
    /* 217B83: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_217B86: ;
    /* 217B86: cmp dword ptr [esp + 0x14], -1 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 217B8B: jne 0x217baf */
    if (CC_NE(fl)) goto L_217BAF;
L_217B8D: ;
    /* 217B8D: cmp dword ptr [esp + 0x1c], 0xfefefefe */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0xFEFEFEFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 217B95: jne 0x217baf */
    if (CC_NE(fl)) goto L_217BAF;
    /* 217B97: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 217B99: push 0x63727970 */
    esp -= 4;
    P_U32(esp, 0) = 0x63727970u;
    /* 217B9E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217B9F: call 0x221860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00221860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217BA4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217BA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 217BA9: jne 0x2193aa */
    if (CC_NE(fl)) goto L_2193AA;
L_217BAF: ;
    /* 217BAF: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 217BB3: jmp 0x217cbd */
    goto L_217CBD;
L_217BB8: ;
    /* 217BB8: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 217BBC: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 217BBF: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 217BC1: jne 0x217cbd */
    if (CC_NE(fl)) goto L_217CBD;
    /* 217BC7: cmp dword ptr [esp + 0x1c], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 217BCB: jne 0x217cbd */
    if (CC_NE(fl)) goto L_217CBD;
    /* 217BD1: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 217BD3: push 0x6c707274 */
    esp -= 4;
    P_U32(esp, 0) = 0x6C707274u;
    /* 217BD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217BD9: call 0x221860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00221860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217BDE: mov ecx, dword ptr [ebx + 0x10f4] */
    ecx = U32((ebx + 0x10F4u), 0);
    /* 217BE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217BE5: push 0x3703c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703C8u;
    /* 217BEA: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 217BEE: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 217BF3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217BF4: mov edi, eax */
    edi = eax;
    /* 217BF6: mov byte ptr [esp + 0x78], 0 */
    P_U8((esp + 0x78u), 0) = (uint8_t)(0x0u);
    /* 217BFB: call 0x213b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00213B20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 217C00: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217C01: push 0x3b1874 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1874u;
    /* 217C06: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 217C0D: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 217C12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217C13: call 0x2139e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002139E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 217C18: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 217C1A: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 217C1C: lea ecx, [esp + 0x8c] */
    ecx = (esp + 0x8Cu);
    /* 217C23: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217C24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217C25: push 0x61646472 */
    esp -= 4;
    P_U32(esp, 0) = 0x61646472u;
    /* 217C2A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217C2B: call 0x221ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00221EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 217C30: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 217C32: push 0x37053c */
    esp -= 4;
    P_U32(esp, 0) = 0x37053Cu;
    /* 217C37: push 0x370534 */
    esp -= 4;
    P_U32(esp, 0) = 0x370534u;
    /* 217C3C: lea eax, [esp + 0xa8] */
    eax = (esp + 0xA8u);
    /* 217C43: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 217C48: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217C49: mov byte ptr [esp + 0xb0], 0 */
    P_U8((esp + 0xB0u), 0) = (uint8_t)(0x0u);
    /* 217C51: call 0x213e60 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00213E60)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200), P_U32(esp, 204), P_U32(esp, 208), P_U32(esp, 212), P_U32(esp, 216), P_U32(esp, 220), P_U32(esp, 224), P_U32(esp, 228), P_U32(esp, 232), P_U32(esp, 236), P_U32(esp, 240), P_U32(esp, 244), P_U32(esp, 248), P_U32(esp, 252), P_U32(esp, 256), P_U32(esp, 260), P_U32(esp, 264), P_U32(esp, 268), P_U32(esp, 272), P_U32(esp, 276), P_U32(esp, 280), P_U32(esp, 284), P_U32(esp, 288), P_U32(esp, 292), P_U32(esp, 296), P_U32(esp, 300), P_U32(esp, 304), P_U32(esp, 308), P_U32(esp, 312), P_U32(esp, 316), P_U32(esp, 320), P_U32(esp, 324), P_U32(esp, 328), P_U32(esp, 332), P_U32(esp, 336), P_U32(esp, 340), P_U32(esp, 344), P_U32(esp, 348), P_U32(esp, 352), P_U32(esp, 356), P_U32(esp, 360), P_U32(esp, 364), P_U32(esp, 368), P_U32(esp, 372), P_U32(esp, 376), P_U32(esp, 380), P_U32(esp, 384), P_U32(esp, 388), P_U32(esp, 392), P_U32(esp, 396), P_U32(esp, 400), P_U32(esp, 404), P_U32(esp, 408), P_U32(esp, 412), P_U32(esp, 416), P_U32(esp, 420), P_U32(esp, 424), P_U32(esp, 428), P_U32(esp, 432), P_U32(esp, 436), P_U32(esp, 440), P_U32(esp, 444), P_U32(esp, 448), P_U32(esp, 452), P_U32(esp, 456), P_U32(esp, 460), P_U32(esp, 464), P_U32(esp, 468), P_U32(esp, 472), P_U32(esp, 476), P_U32(esp, 480), P_U32(esp, 484), P_U32(esp, 488), P_U32(esp, 492), P_U32(esp, 496), P_U32(esp, 500), P_U32(esp, 504), P_U32(esp, 508), P_U32(esp, 512), P_U32(esp, 516), P_U32(esp, 520), P_U32(esp, 524), P_U32(esp, 528), P_U32(esp, 532), P_U32(esp, 536), P_U32(esp, 540), P_U32(esp, 544), P_U32(esp, 548), P_U32(esp, 552), P_U32(esp, 556), P_U32(esp, 560), P_U32(esp, 564), P_U32(esp, 568), P_U32(esp, 572), P_U32(esp, 576), P_U32(esp, 580), P_U32(esp, 584), P_U32(esp, 588), P_U32(esp, 592), P_U32(esp, 596), P_U32(esp, 600), P_U32(esp, 604), P_U32(esp, 608), P_U32(esp, 612), P_U32(esp, 616), P_U32(esp, 620), P_U32(esp, 624), P_U32(esp, 628), P_U32(esp, 632), P_U32(esp, 636), P_U32(esp, 640), P_U32(esp, 644), P_U32(esp, 648), P_U32(esp, 652), P_U32(esp, 656), P_U32(esp, 660), P_U32(esp, 664), P_U32(esp, 668), P_U32(esp, 672), P_U32(esp, 676), P_U32(esp, 680), P_U32(esp, 684), P_U32(esp, 688), P_U32(esp, 692), P_U32(esp, 696), P_U32(esp, 700), P_U32(esp, 704), P_U32(esp, 708), P_U32(esp, 712), P_U32(esp, 716), P_U32(esp, 720), P_U32(esp, 724), P_U32(esp, 728), P_U32(esp, 732), P_U32(esp, 736), P_U32(esp, 740), P_U32(esp, 744), P_U32(esp, 748), P_U32(esp, 752), P_U32(esp, 756), P_U32(esp, 760), P_U32(esp, 764), P_U32(esp, 768), P_U32(esp, 772), P_U32(esp, 776), P_U32(esp, 780), P_U32(esp, 784), P_U32(esp, 788), P_U32(esp, 792), P_U32(esp, 796), P_U32(esp, 800), P_U32(esp, 804), P_U32(esp, 808), P_U32(esp, 812), P_U32(esp, 816), P_U32(esp, 820), P_U32(esp, 824), P_U32(esp, 828), P_U32(esp, 832), P_U32(esp, 836), P_U32(esp, 840), P_U32(esp, 844), P_U32(esp, 848), P_U32(esp, 852), P_U32(esp, 856), P_U32(esp, 860), P_U32(esp, 864), P_U32(esp, 868), P_U32(esp, 872), P_U32(esp, 876), P_U32(esp, 880), P_U32(esp, 884), P_U32(esp, 888), P_U32(esp, 892), P_U32(esp, 896), P_U32(esp, 900), P_U32(esp, 904), P_U32(esp, 908), P_U32(esp, 912), P_U32(esp, 916), P_U32(esp, 920), P_U32(esp, 924), P_U32(esp, 928), P_U32(esp, 932), P_U32(esp, 936), P_U32(esp, 940), P_U32(esp, 944), P_U32(esp, 948), P_U32(esp, 952), P_U32(esp, 956), P_U32(esp, 960), P_U32(esp, 964), P_U32(esp, 968), P_U32(esp, 972), P_U32(esp, 976), P_U32(esp, 980), P_U32(esp, 984), P_U32(esp, 988), P_U32(esp, 992), P_U32(esp, 996), P_U32(esp, 1000), P_U32(esp, 1004), P_U32(esp, 1008), P_U32(esp, 1012), P_U32(esp, 1016), P_U32(esp, 1020), P_U32(esp, 1024), P_U32(esp, 1028), P_U32(esp, 1032), P_U32(esp, 1036), P_U32(esp, 1040), P_U32(esp, 1044), P_U32(esp, 1048), P_U32(esp, 1052), P_U32(esp, 1056), P_U32(esp, 1060), P_U32(esp, 1064), P_U32(esp, 1068), P_U32(esp, 1072), P_U32(esp, 1076), P_U32(esp, 1080), P_U32(esp, 1084), P_U32(esp, 1088), P_U32(esp, 1092), P_U32(esp, 1096), P_U32(esp, 1100), P_U32(esp, 1104), P_U32(esp, 1108), P_U32(esp, 1112), P_U32(esp, 1116), P_U32(esp, 1120), P_U32(esp, 1124), P_U32(esp, 1128), P_U32(esp, 1132), P_U32(esp, 1136), P_U32(esp, 1140), P_U32(esp, 1144), P_U32(esp, 1148), P_U32(esp, 1152), P_U32(esp, 1156), P_U32(esp, 1160), P_U32(esp, 1164), P_U32(esp, 1168), P_U32(esp, 1172), P_U32(esp, 1176), P_U32(esp, 1180), P_U32(esp, 1184), P_U32(esp, 1188), P_U32(esp, 1192), P_U32(esp, 1196), P_U32(esp, 1200), P_U32(esp, 1204), P_U32(esp, 1208), P_U32(esp, 1212), P_U32(esp, 1216), P_U32(esp, 1220), P_U32(esp, 1224), P_U32(esp, 1228), P_U32(esp, 1232), P_U32(esp, 1236), P_U32(esp, 1240), P_U32(esp, 1244), P_U32(esp, 1248), P_U32(esp, 1252), P_U32(esp, 1256), P_U32(esp, 1260), P_U32(esp, 1264), P_U32(esp, 1268), P_U32(esp, 1272), P_U32(esp, 1276), P_U32(esp, 1280), P_U32(esp, 1284), P_U32(esp, 1288), P_U32(esp, 1292), P_U32(esp, 1296), P_U32(esp, 1300), P_U32(esp, 1304), P_U32(esp, 1308), P_U32(esp, 1312), P_U32(esp, 1316), P_U32(esp, 1320), P_U32(esp, 1324), P_U32(esp, 1328), P_U32(esp, 1332), P_U32(esp, 1336), P_U32(esp, 1340), P_U32(esp, 1344), P_U32(esp, 1348), P_U32(esp, 1352), P_U32(esp, 1356), P_U32(esp, 1360), P_U32(esp, 1364), P_U32(esp, 1368), P_U32(esp, 1372), P_U32(esp, 1376), P_U32(esp, 1380), P_U32(esp, 1384), P_U32(esp, 1388), P_U32(esp, 1392), P_U32(esp, 1396), P_U32(esp, 1400), P_U32(esp, 1404), P_U32(esp, 1408), P_U32(esp, 1412), P_U32(esp, 1416), P_U32(esp, 1420), P_U32(esp, 1424), P_U32(esp, 1428), P_U32(esp, 1432), P_U32(esp, 1436), P_U32(esp, 1440), P_U32(esp, 1444), P_U32(esp, 1448), P_U32(esp, 1452), P_U32(esp, 1456), P_U32(esp, 1460), P_U32(esp, 1464), P_U32(esp, 1468), P_U32(esp, 1472), P_U32(esp, 1476), P_U32(esp, 1480), P_U32(esp, 1484), P_U32(esp, 1488), P_U32(esp, 1492), P_U32(esp, 1496), P_U32(esp, 1500), P_U32(esp, 1504), P_U32(esp, 1508), P_U32(esp, 1512), P_U32(esp, 1516), P_U32(esp, 1520), P_U32(esp, 1524), P_U32(esp, 1528), P_U32(esp, 1532), P_U32(esp, 1536), P_U32(esp, 1540), P_U32(esp, 1544), P_U32(esp, 1548), P_U32(esp, 1552), P_U32(esp, 1556), P_U32(esp, 1560), P_U32(esp, 1564), P_U32(esp, 1568), P_U32(esp, 1572), P_U32(esp, 1576), P_U32(esp, 1580), P_U32(esp, 1584), P_U32(esp, 1588), P_U32(esp, 1592), P_U32(esp, 1596), P_U32(esp, 1600), P_U32(esp, 1604), P_U32(esp, 1608), P_U32(esp, 1612), P_U32(esp, 1616), P_U32(esp, 1620), P_U32(esp, 1624), P_U32(esp, 1628), P_U32(esp, 1632), P_U32(esp, 1636), P_U32(esp, 1640), P_U32(esp, 1644), P_U32(esp, 1648), P_U32(esp, 1652), P_U32(esp, 1656), P_U32(esp, 1660), P_U32(esp, 1664), P_U32(esp, 1668), P_U32(esp, 1672), P_U32(esp, 1676), P_U32(esp, 1680), P_U32(esp, 1684), P_U32(esp, 1688), P_U32(esp, 1692), P_U32(esp, 1696), P_U32(esp, 1700), P_U32(esp, 1704), P_U32(esp, 1708), P_U32(esp, 1712), P_U32(esp, 1716), P_U32(esp, 1720), P_U32(esp, 1724), P_U32(esp, 1728), P_U32(esp, 1732), P_U32(esp, 1736), P_U32(esp, 1740), P_U32(esp, 1744), P_U32(esp, 1748), P_U32(esp, 1752), P_U32(esp, 1756), P_U32(esp, 1760), P_U32(esp, 1764), P_U32(esp, 1768), P_U32(esp, 1772), P_U32(esp, 1776), P_U32(esp, 1780), P_U32(esp, 1784), P_U32(esp, 1788), P_U32(esp, 1792), P_U32(esp, 1796), P_U32(esp, 1800), P_U32(esp, 1804), P_U32(esp, 1808), P_U32(esp, 1812), P_U32(esp, 1816), P_U32(esp, 1820), P_U32(esp, 1824), P_U32(esp, 1828), P_U32(esp, 1832), P_U32(esp, 1836), P_U32(esp, 1840), P_U32(esp, 1844), P_U32(esp, 1848), P_U32(esp, 1852), P_U32(esp, 1856), P_U32(esp, 1860), P_U32(esp, 1864), P_U32(esp, 1868), P_U32(esp, 1872), P_U32(esp, 1876), P_U32(esp, 1880), P_U32(esp, 1884), P_U32(esp, 1888), P_U32(esp, 1892), P_U32(esp, 1896), P_U32(esp, 1900), P_U32(esp, 1904), P_U32(esp, 1908), P_U32(esp, 1912), P_U32(esp, 1916), P_U32(esp, 1920), P_U32(esp, 1924), P_U32(esp, 1928), P_U32(esp, 1932), P_U32(esp, 1936), P_U32(esp, 1940), P_U32(esp, 1944), P_U32(esp, 1948), P_U32(esp, 1952), P_U32(esp, 1956), P_U32(esp, 1960), P_U32(esp, 1964), P_U32(esp, 1968), P_U32(esp, 1972), P_U32(esp, 1976), P_U32(esp, 1980), P_U32(esp, 1984), P_U32(esp, 1988), P_U32(esp, 1992), P_U32(esp, 1996), P_U32(esp, 2000), P_U32(esp, 2004), P_U32(esp, 2008), P_U32(esp, 2012), P_U32(esp, 2016), P_U32(esp, 2020), P_U32(esp, 2024), P_U32(esp, 2028), P_U32(esp, 2032), P_U32(esp, 2036), P_U32(esp, 2040), P_U32(esp, 2044), P_U32(esp, 2048), P_U32(esp, 2052), P_U32(esp, 2056), P_U32(esp, 2060), P_U32(esp, 2064), P_U32(esp, 2068), P_U32(esp, 2072), P_U32(esp, 2076), P_U32(esp, 2080), P_U32(esp, 2084), P_U32(esp, 2088), P_U32(esp, 2092), P_U32(esp, 2096), P_U32(esp, 2100), P_U32(esp, 2104), P_U32(esp, 2108), P_U32(esp, 2112), P_U32(esp, 2116), P_U32(esp, 2120), P_U32(esp, 2124), P_U32(esp, 2128), P_U32(esp, 2132), P_U32(esp, 2136), P_U32(esp, 2140), P_U32(esp, 2144), P_U32(esp, 2148), P_U32(esp, 2152), P_U32(esp, 2156), P_U32(esp, 2160), P_U32(esp, 2164), P_U32(esp, 2168), P_U32(esp, 2172), P_U32(esp, 2176), P_U32(esp, 2180), P_U32(esp, 2184), P_U32(esp, 2188), P_U32(esp, 2192), P_U32(esp, 2196), P_U32(esp, 2200), P_U32(esp, 2204), P_U32(esp, 2208), P_U32(esp, 2212), P_U32(esp, 2216), P_U32(esp, 2220), P_U32(esp, 2224), P_U32(esp, 2228), P_U32(esp, 2232), P_U32(esp, 2236), P_U32(esp, 2240), P_U32(esp, 2244), P_U32(esp, 2248), P_U32(esp, 2252), P_U32(esp, 2256), P_U32(esp, 2260), P_U32(esp, 2264), P_U32(esp, 2268), P_U32(esp, 2272), P_U32(esp, 2276), P_U32(esp, 2280), P_U32(esp, 2284), P_U32(esp, 2288), P_U32(esp, 2292), P_U32(esp, 2296), P_U32(esp, 2300), P_U32(esp, 2304), P_U32(esp, 2308), P_U32(esp, 2312), P_U32(esp, 2316), P_U32(esp, 2320), P_U32(esp, 2324), P_U32(esp, 2328), P_U32(esp, 2332), P_U32(esp, 2336), P_U32(esp, 2340), P_U32(esp, 2344), P_U32(esp, 2348), P_U32(esp, 2352), P_U32(esp, 2356), P_U32(esp, 2360), P_U32(esp, 2364), P_U32(esp, 2368), P_U32(esp, 2372), P_U32(esp, 2376), P_U32(esp, 2380), P_U32(esp, 2384), P_U32(esp, 2388), P_U32(esp, 2392), P_U32(esp, 2396), P_U32(esp, 2400), P_U32(esp, 2404), P_U32(esp, 2408), P_U32(esp, 2412), P_U32(esp, 2416), P_U32(esp, 2420), P_U32(esp, 2424), P_U32(esp, 2428), P_U32(esp, 2432), P_U32(esp, 2436), P_U32(esp, 2440), P_U32(esp, 2444), P_U32(esp, 2448), P_U32(esp, 2452), P_U32(esp, 2456), P_U32(esp, 2460), P_U32(esp, 2464), P_U32(esp, 2468), P_U32(esp, 2472), P_U32(esp, 2476), P_U32(esp, 2480), P_U32(esp, 2484), P_U32(esp, 2488), P_U32(esp, 2492), P_U32(esp, 2496), P_U32(esp, 2500), P_U32(esp, 2504), P_U32(esp, 2508), P_U32(esp, 2512), P_U32(esp, 2516), P_U32(esp, 2520), P_U32(esp, 2524), P_U32(esp, 2528), P_U32(esp, 2532), P_U32(esp, 2536), P_U32(esp, 2540), P_U32(esp, 2544), P_U32(esp, 2548), P_U32(esp, 2552), P_U32(esp, 2556), P_U32(esp, 2560), P_U32(esp, 2564), P_U32(esp, 2568), P_U32(esp, 2572), P_U32(esp, 2576), P_U32(esp, 2580), P_U32(esp, 2584), P_U32(esp, 2588), P_U32(esp, 2592), P_U32(esp, 2596), P_U32(esp, 2600), P_U32(esp, 2604), P_U32(esp, 2608), P_U32(esp, 2612), P_U32(esp, 2616), P_U32(esp, 2620), P_U32(esp, 2624), P_U32(esp, 2628), P_U32(esp, 2632), P_U32(esp, 2636), P_U32(esp, 2640), P_U32(esp, 2644), P_U32(esp, 2648), P_U32(esp, 2652), P_U32(esp, 2656), P_U32(esp, 2660), P_U32(esp, 2664), P_U32(esp, 2668), P_U32(esp, 2672), P_U32(esp, 2676), P_U32(esp, 2680), P_U32(esp, 2684), P_U32(esp, 2688), P_U32(esp, 2692), P_U32(esp, 2696), P_U32(esp, 2700), P_U32(esp, 2704), P_U32(esp, 2708), P_U32(esp, 2712), P_U32(esp, 2716), P_U32(esp, 2720), P_U32(esp, 2724), P_U32(esp, 2728), P_U32(esp, 2732), P_U32(esp, 2736), P_U32(esp, 2740), P_U32(esp, 2744), P_U32(esp, 2748), P_U32(esp, 2752), P_U32(esp, 2756), P_U32(esp, 2760), P_U32(esp, 2764), P_U32(esp, 2768), P_U32(esp, 2772), P_U32(esp, 2776), P_U32(esp, 2780), P_U32(esp, 2784), P_U32(esp, 2788), P_U32(esp, 2792), P_U32(esp, 2796), P_U32(esp, 2800), P_U32(esp, 2804), P_U32(esp, 2808), P_U32(esp, 2812), P_U32(esp, 2816), P_U32(esp, 2820), P_U32(esp, 2824), P_U32(esp, 2828), P_U32(esp, 2832), P_U32(esp, 2836), P_U32(esp, 2840), P_U32(esp, 2844), P_U32(esp, 2848), P_U32(esp, 2852), P_U32(esp, 2856), P_U32(esp, 2860), P_U32(esp, 2864), P_U32(esp, 2868), P_U32(esp, 2872), P_U32(esp, 2876), P_U32(esp, 2880), P_U32(esp, 2884), P_U32(esp, 2888), P_U32(esp, 2892), P_U32(esp, 2896), P_U32(esp, 2900), P_U32(esp, 2904), P_U32(esp, 2908), P_U32(esp, 2912), P_U32(esp, 2916), P_U32(esp, 2920), P_U32(esp, 2924), P_U32(esp, 2928), P_U32(esp, 2932), P_U32(esp, 2936), P_U32(esp, 2940), P_U32(esp, 2944), P_U32(esp, 2948), P_U32(esp, 2952), P_U32(esp, 2956), P_U32(esp, 2960), P_U32(esp, 2964), P_U32(esp, 2968), P_U32(esp, 2972), P_U32(esp, 2976), P_U32(esp, 2980), P_U32(esp, 2984), P_U32(esp, 2988), P_U32(esp, 2992), P_U32(esp, 2996), P_U32(esp, 3000), P_U32(esp, 3004), P_U32(esp, 3008), P_U32(esp, 3012), P_U32(esp, 3016), P_U32(esp, 3020), P_U32(esp, 3024), P_U32(esp, 3028), P_U32(esp, 3032), P_U32(esp, 3036), P_U32(esp, 3040), P_U32(esp, 3044), P_U32(esp, 3048), P_U32(esp, 3052), P_U32(esp, 3056), P_U32(esp, 3060), P_U32(esp, 3064), P_U32(esp, 3068), P_U32(esp, 3072), P_U32(esp, 3076), P_U32(esp, 3080), P_U32(esp, 3084), P_U32(esp, 3088), P_U32(esp, 3092), P_U32(esp, 3096), P_U32(esp, 3100), P_U32(esp, 3104), P_U32(esp, 3108), P_U32(esp, 3112), P_U32(esp, 3116), P_U32(esp, 3120), P_U32(esp, 3124), P_U32(esp, 3128), P_U32(esp, 3132), P_U32(esp, 3136), P_U32(esp, 3140), P_U32(esp, 3144), P_U32(esp, 3148), P_U32(esp, 3152), P_U32(esp, 3156), P_U32(esp, 3160), P_U32(esp, 3164), P_U32(esp, 3168), P_U32(esp, 3172), P_U32(esp, 3176), P_U32(esp, 3180), P_U32(esp, 3184), P_U32(esp, 3188), P_U32(esp, 3192), P_U32(esp, 3196), P_U32(esp, 3200), P_U32(esp, 3204), P_U32(esp, 3208), P_U32(esp, 3212), P_U32(esp, 3216), P_U32(esp, 3220), P_U32(esp, 3224), P_U32(esp, 3228), P_U32(esp, 3232), P_U32(esp, 3236), P_U32(esp, 3240), P_U32(esp, 3244), P_U32(esp, 3248), P_U32(esp, 3252), P_U32(esp, 3256), P_U32(esp, 3260), P_U32(esp, 3264), P_U32(esp, 3268), P_U32(esp, 3272), P_U32(esp, 3276), P_U32(esp, 3280), P_U32(esp, 3284), P_U32(esp, 3288), P_U32(esp, 3292), P_U32(esp, 3296), P_U32(esp, 3300), P_U32(esp, 3304), P_U32(esp, 3308), P_U32(esp, 3312), P_U32(esp, 3316), P_U32(esp, 3320), P_U32(esp, 3324), P_U32(esp, 3328), P_U32(esp, 3332), P_U32(esp, 3336), P_U32(esp, 3340), P_U32(esp, 3344), P_U32(esp, 3348), P_U32(esp, 3352), P_U32(esp, 3356), P_U32(esp, 3360), P_U32(esp, 3364), P_U32(esp, 3368), P_U32(esp, 3372), P_U32(esp, 3376), P_U32(esp, 3380), P_U32(esp, 3384), P_U32(esp, 3388), P_U32(esp, 3392), P_U32(esp, 3396), P_U32(esp, 3400), P_U32(esp, 3404), P_U32(esp, 3408), P_U32(esp, 3412), P_U32(esp, 3416), P_U32(esp, 3420), P_U32(esp, 3424), P_U32(esp, 3428), P_U32(esp, 3432), P_U32(esp, 3436), P_U32(esp, 3440), P_U32(esp, 3444), P_U32(esp, 3448), P_U32(esp, 3452), P_U32(esp, 3456), P_U32(esp, 3460), P_U32(esp, 3464), P_U32(esp, 3468), P_U32(esp, 3472), P_U32(esp, 3476), P_U32(esp, 3480), P_U32(esp, 3484), P_U32(esp, 3488), P_U32(esp, 3492), P_U32(esp, 3496), P_U32(esp, 3500), P_U32(esp, 3504), P_U32(esp, 3508), P_U32(esp, 3512), P_U32(esp, 3516), P_U32(esp, 3520), P_U32(esp, 3524), P_U32(esp, 3528), P_U32(esp, 3532), P_U32(esp, 3536), P_U32(esp, 3540), P_U32(esp, 3544), P_U32(esp, 3548), P_U32(esp, 3552), P_U32(esp, 3556), P_U32(esp, 3560), P_U32(esp, 3564), P_U32(esp, 3568), P_U32(esp, 3572), P_U32(esp, 3576), P_U32(esp, 3580), P_U32(esp, 3584), P_U32(esp, 3588), P_U32(esp, 3592), P_U32(esp, 3596), P_U32(esp, 3600), P_U32(esp, 3604), P_U32(esp, 3608), P_U32(esp, 3612), P_U32(esp, 3616), P_U32(esp, 3620), P_U32(esp, 3624), P_U32(esp, 3628), P_U32(esp, 3632), P_U32(esp, 3636), P_U32(esp, 3640), P_U32(esp, 3644), P_U32(esp, 3648), P_U32(esp, 3652), P_U32(esp, 3656), P_U32(esp, 3660), P_U32(esp, 3664), P_U32(esp, 3668), P_U32(esp, 3672), P_U32(esp, 3676), P_U32(esp, 3680), P_U32(esp, 3684), P_U32(esp, 3688), P_U32(esp, 3692), P_U32(esp, 3696), P_U32(esp, 3700), P_U32(esp, 3704), P_U32(esp, 3708), P_U32(esp, 3712), P_U32(esp, 3716), P_U32(esp, 3720), P_U32(esp, 3724), P_U32(esp, 3728), P_U32(esp, 3732), P_U32(esp, 3736), P_U32(esp, 3740), P_U32(esp, 3744), P_U32(esp, 3748), P_U32(esp, 3752), P_U32(esp, 3756), P_U32(esp, 3760), P_U32(esp, 3764), P_U32(esp, 3768), P_U32(esp, 3772), P_U32(esp, 3776), P_U32(esp, 3780), P_U32(esp, 3784), P_U32(esp, 3788), P_U32(esp, 3792), P_U32(esp, 3796), P_U32(esp, 3800), P_U32(esp, 3804), P_U32(esp, 3808), P_U32(esp, 3812), P_U32(esp, 3816), P_U32(esp, 3820), P_U32(esp, 3824), P_U32(esp, 3828), P_U32(esp, 3832), P_U32(esp, 3836), P_U32(esp, 3840), P_U32(esp, 3844), P_U32(esp, 3848), P_U32(esp, 3852), P_U32(esp, 3856), P_U32(esp, 3860), P_U32(esp, 3864), P_U32(esp, 3868), P_U32(esp, 3872), P_U32(esp, 3876), P_U32(esp, 3880), P_U32(esp, 3884), P_U32(esp, 3888), P_U32(esp, 3892), P_U32(esp, 3896), P_U32(esp, 3900), P_U32(esp, 3904), P_U32(esp, 3908), P_U32(esp, 3912), P_U32(esp, 3916), P_U32(esp, 3920), P_U32(esp, 3924), P_U32(esp, 3928), P_U32(esp, 3932), P_U32(esp, 3936), P_U32(esp, 3940), P_U32(esp, 3944), P_U32(esp, 3948), P_U32(esp, 3952), P_U32(esp, 3956), P_U32(esp, 3960), P_U32(esp, 3964), P_U32(esp, 3968), P_U32(esp, 3972), P_U32(esp, 3976), P_U32(esp, 3980), P_U32(esp, 3984), P_U32(esp, 3988), P_U32(esp, 3992), P_U32(esp, 3996), P_U32(esp, 4000), P_U32(esp, 4004), P_U32(esp, 4008), P_U32(esp, 4012), P_U32(esp, 4016), P_U32(esp, 4020), P_U32(esp, 4024), P_U32(esp, 4028), P_U32(esp, 4032), P_U32(esp, 4036), P_U32(esp, 4040), P_U32(esp, 4044), P_U32(esp, 4048), P_U32(esp, 4052), P_U32(esp, 4056), P_U32(esp, 4060), P_U32(esp, 4064), P_U32(esp, 4068), P_U32(esp, 4072), P_U32(esp, 4076), P_U32(esp, 4080), P_U32(esp, 4084), P_U32(esp, 4088), P_U32(esp, 4092), P_U32(esp, 4096), P_U32(esp, 4100), P_U32(esp, 4104), P_U32(esp, 4108), P_U32(esp, 4112), P_U32(esp, 4116), P_U32(esp, 4120), P_U32(esp, 4124), P_U32(esp, 4128), P_U32(esp, 4132), P_U32(esp, 4136), P_U32(esp, 4140), P_U32(esp, 4144), P_U32(esp, 4148), P_U32(esp, 4152), P_U32(esp, 4156), P_U32(esp, 4160), P_U32(esp, 4164), P_U32(esp, 4168), P_U32(esp, 4172), P_U32(esp, 4176), P_U32(esp, 4180), P_U32(esp, 4184), P_U32(esp, 4188), P_U32(esp, 4192), P_U32(esp, 4196), P_U32(esp, 4200), P_U32(esp, 4204), P_U32(esp, 4208), P_U32(esp, 4212), P_U32(esp, 4216), P_U32(esp, 4220), P_U32(esp, 4224), P_U32(esp, 4228), P_U32(esp, 4232), P_U32(esp, 4236), P_U32(esp, 4240), P_U32(esp, 4244), P_U32(esp, 4248), P_U32(esp, 4252), P_U32(esp, 4256), P_U32(esp, 4260), P_U32(esp, 4264), P_U32(esp, 4268), P_U32(esp, 4272), P_U32(esp, 4276), P_U32(esp, 4280), P_U32(esp, 4284), P_U32(esp, 4288), P_U32(esp, 4292), P_U32(esp, 4296), P_U32(esp, 4300), P_U32(esp, 4304), P_U32(esp, 4308), P_U32(esp, 4312), P_U32(esp, 4316), P_U32(esp, 4320), P_U32(esp, 4324), P_U32(esp, 4328), P_U32(esp, 4332), P_U32(esp, 4336), P_U32(esp, 4340), P_U32(esp, 4344), P_U32(esp, 4348), P_U32(esp, 4352), P_U32(esp, 4356), P_U32(esp, 4360), P_U32(esp, 4364), P_U32(esp, 4368), P_U32(esp, 4372), P_U32(esp, 4376), P_U32(esp, 4380), P_U32(esp, 4384), P_U32(esp, 4388), P_U32(esp, 4392), P_U32(esp, 4396), P_U32(esp, 4400), P_U32(esp, 4404), P_U32(esp, 4408), P_U32(esp, 4412), P_U32(esp, 4416), P_U32(esp, 4420), P_U32(esp, 4424), P_U32(esp, 4428), P_U32(esp, 4432), P_U32(esp, 4436), P_U32(esp, 4440), P_U32(esp, 4444), P_U32(esp, 4448), P_U32(esp, 4452), P_U32(esp, 4456), P_U32(esp, 4460), P_U32(esp, 4464), P_U32(esp, 4468), P_U32(esp, 4472), P_U32(esp, 4476), P_U32(esp, 4480), P_U32(esp, 4484), P_U32(esp, 4488), P_U32(esp, 4492), P_U32(esp, 4496), P_U32(esp, 4500), P_U32(esp, 4504), P_U32(esp, 4508), P_U32(esp, 4512), P_U32(esp, 4516), P_U32(esp, 4520), P_U32(esp, 4524), P_U32(esp, 4528), P_U32(esp, 4532), P_U32(esp, 4536), P_U32(esp, 4540), P_U32(esp, 4544), P_U32(esp, 4548), P_U32(esp, 4552), P_U32(esp, 4556), P_U32(esp, 4560), P_U32(esp, 4564), P_U32(esp, 4568), P_U32(esp, 4572), P_U32(esp, 4576), P_U32(esp, 4580), P_U32(esp, 4584), P_U32(esp, 4588), P_U32(esp, 4592), P_U32(esp, 4596), P_U32(esp, 4600), P_U32(esp, 4604), P_U32(esp, 4608), P_U32(esp, 4612), P_U32(esp, 4616), P_U32(esp, 4620), P_U32(esp, 4624), P_U32(esp, 4628), P_U32(esp, 4632), P_U32(esp, 4636), P_U32(esp, 4640), P_U32(esp, 4644), P_U32(esp, 4648), P_U32(esp, 4652), P_U32(esp, 4656), P_U32(esp, 4660), P_U32(esp, 4664), P_U32(esp, 4668), P_U32(esp, 4672), P_U32(esp, 4676), P_U32(esp, 4680), P_U32(esp, 4684), P_U32(esp, 4688), P_U32(esp, 4692), P_U32(esp, 4696), P_U32(esp, 4700), P_U32(esp, 4704), P_U32(esp, 4708), P_U32(esp, 4712), P_U32(esp, 4716), P_U32(esp, 4720), P_U32(esp, 4724), P_U32(esp, 4728), P_U32(esp, 4732), P_U32(esp, 4736), P_U32(esp, 4740), P_U32(esp, 4744), P_U32(esp, 4748), P_U32(esp, 4752), P_U32(esp, 4756), P_U32(esp, 4760), P_U32(esp, 4764), P_U32(esp, 4768), P_U32(esp, 4772), P_U32(esp, 4776), P_U32(esp, 4780), P_U32(esp, 4784), P_U32(esp, 4788), P_U32(esp, 4792), P_U32(esp, 4796), P_U32(esp, 4800), P_U32(esp, 4804), P_U32(esp, 4808), P_U32(esp, 4812), P_U32(esp, 4816), P_U32(esp, 4820), P_U32(esp, 4824), P_U32(esp, 4828), P_U32(esp, 4832), P_U32(esp, 4836), P_U32(esp, 4840), P_U32(esp, 4844), P_U32(esp, 4848), P_U32(esp, 4852), P_U32(esp, 4856), P_U32(esp, 4860), P_U32(esp, 4864), P_U32(esp, 4868), P_U32(esp, 4872), P_U32(esp, 4876), P_U32(esp, 4880), P_U32(esp, 4884), P_U32(esp, 4888), P_U32(esp, 4892), P_U32(esp, 4896), P_U32(esp, 4900), P_U32(esp, 4904), P_U32(esp, 4908), P_U32(esp, 4912), P_U32(esp, 4916), P_U32(esp, 4920), P_U32(esp, 4924), P_U32(esp, 4928), P_U32(esp, 4932), P_U32(esp, 4936), P_U32(esp, 4940), P_U32(esp, 4944), P_U32(esp, 4948), P_U32(esp, 4952), P_U32(esp, 4956), P_U32(esp, 4960), P_U32(esp, 4964), P_U32(esp, 4968), P_U32(esp, 4972), P_U32(esp, 4976), P_U32(esp, 4980), P_U32(esp, 4984), P_U32(esp, 4988), P_U32(esp, 4992), P_U32(esp, 4996), P_U32(esp, 5000), P_U32(esp, 5004), P_U32(esp, 5008), P_U32(esp, 5012), P_U32(esp, 5016), P_U32(esp, 5020), P_U32(esp, 5024), P_U32(esp, 5028), P_U32(esp, 5032), P_U32(esp, 5036), P_U32(esp, 5040), P_U32(esp, 5044), P_U32(esp, 5048), P_U32(esp, 5052), P_U32(esp, 5056), P_U32(esp, 5060), P_U32(esp, 5064), P_U32(esp, 5068), P_U32(esp, 5072), P_U32(esp, 5076), P_U32(esp, 5080), P_U32(esp, 5084), P_U32(esp, 5088), P_U32(esp, 5092), P_U32(esp, 5096), P_U32(esp, 5100), P_U32(esp, 5104), P_U32(esp, 5108), P_U32(esp, 5112), P_U32(esp, 5116), P_U32(esp, 5120), P_U32(esp, 5124), P_U32(esp, 5128), P_U32(esp, 5132), P_U32(esp, 5136), P_U32(esp, 5140), P_U32(esp, 5144), P_U32(esp, 5148), P_U32(esp, 5152), P_U32(esp, 5156), P_U32(esp, 5160), P_U32(esp, 5164), P_U32(esp, 5168), P_U32(esp, 5172), P_U32(esp, 5176), P_U32(esp, 5180), P_U32(esp, 5184), P_U32(esp, 5188), P_U32(esp, 5192), P_U32(esp, 5196), P_U32(esp, 5200), P_U32(esp, 5204), P_U32(esp, 5208), P_U32(esp, 5212), P_U32(esp, 5216), P_U32(esp, 5220), P_U32(esp, 5224), P_U32(esp, 5228), P_U32(esp, 5232), P_U32(esp, 5236), P_U32(esp, 5240), P_U32(esp, 5244), P_U32(esp, 5248), P_U32(esp, 5252), P_U32(esp, 5256), P_U32(esp, 5260), P_U32(esp, 5264), P_U32(esp, 5268), P_U32(esp, 5272), P_U32(esp, 5276), P_U32(esp, 5280), P_U32(esp, 5284), P_U32(esp, 5288), P_U32(esp, 5292), P_U32(esp, 5296), P_U32(esp, 5300), P_U32(esp, 5304), P_U32(esp, 5308), P_U32(esp, 5312), P_U32(esp, 5316), P_U32(esp, 5320), P_U32(esp, 5324), P_U32(esp, 5328), P_U32(esp, 5332), P_U32(esp, 5336), P_U32(esp, 5340), P_U32(esp, 5344), P_U32(esp, 5348), P_U32(esp, 5352), P_U32(esp, 5356), P_U32(esp, 5360), P_U32(esp, 5364), P_U32(esp, 5368), P_U32(esp, 5372), P_U32(esp, 5376), P_U32(esp, 5380), P_U32(esp, 5384), P_U32(esp, 5388), P_U32(esp, 5392), P_U32(esp, 5396), P_U32(esp, 5400), P_U32(esp, 5404), P_U32(esp, 5408), P_U32(esp, 5412), P_U32(esp, 5416), P_U32(esp, 5420), P_U32(esp, 5424), P_U32(esp, 5428), P_U32(esp, 5432), P_U32(esp, 5436), P_U32(esp, 5440), P_U32(esp, 5444), P_U32(esp, 5448), P_U32(esp, 5452), P_U32(esp, 5456), P_U32(esp, 5460), P_U32(esp, 5464), P_U32(esp, 5468), P_U32(esp, 5472), P_U32(esp, 5476), P_U32(esp, 5480), P_U32(esp, 5484), P_U32(esp, 5488), P_U32(esp, 5492), P_U32(esp, 5496), P_U32(esp, 5500), P_U32(esp, 5504), P_U32(esp, 5508), P_U32(esp, 5512), P_U32(esp, 5516), P_U32(esp, 5520), P_U32(esp, 5524), P_U32(esp, 5528), P_U32(esp, 5532), P_U32(esp, 5536), P_U32(esp, 5540), P_U32(esp, 5544), P_U32(esp, 5548), P_U32(esp, 5552), P_U32(esp, 5556), P_U32(esp, 5560), P_U32(esp, 5564), P_U32(esp, 5568), P_U32(esp, 5572), P_U32(esp, 5576), P_U32(esp, 5580), P_U32(esp, 5584), P_U32(esp, 5588), P_U32(esp, 5592), P_U32(esp, 5596), P_U32(esp, 5600), P_U32(esp, 5604), P_U32(esp, 5608), P_U32(esp, 5612), P_U32(esp, 5616), P_U32(esp, 5620), P_U32(esp, 5624), P_U32(esp, 5628), P_U32(esp, 5632), P_U32(esp, 5636), P_U32(esp, 5640), P_U32(esp, 5644), P_U32(esp, 5648), P_U32(esp, 5652), P_U32(esp, 5656), P_U32(esp, 5660), P_U32(esp, 5664), P_U32(esp, 5668), P_U32(esp, 5672), P_U32(esp, 5676), P_U32(esp, 5680), P_U32(esp, 5684), P_U32(esp, 5688), P_U32(esp, 5692), P_U32(esp, 5696), P_U32(esp, 5700), P_U32(esp, 5704), P_U32(esp, 5708), P_U32(esp, 5712), P_U32(esp, 5716), P_U32(esp, 5720), P_U32(esp, 5724), P_U32(esp, 5728), P_U32(esp, 5732), P_U32(esp, 5736), P_U32(esp, 5740), P_U32(esp, 5744), P_U32(esp, 5748), P_U32(esp, 5752), P_U32(esp, 5756), P_U32(esp, 5760), P_U32(esp, 5764), P_U32(esp, 5768), P_U32(esp, 5772), P_U32(esp, 5776), P_U32(esp, 5780), P_U32(esp, 5784), P_U32(esp, 5788), P_U32(esp, 5792), P_U32(esp, 5796), P_U32(esp, 5800), P_U32(esp, 5804), P_U32(esp, 5808), P_U32(esp, 5812), P_U32(esp, 5816), P_U32(esp, 5820), P_U32(esp, 5824), P_U32(esp, 5828), P_U32(esp, 5832), P_U32(esp, 5836), P_U32(esp, 5840), P_U32(esp, 5844), P_U32(esp, 5848), P_U32(esp, 5852), P_U32(esp, 5856), P_U32(esp, 5860), P_U32(esp, 5864), P_U32(esp, 5868), P_U32(esp, 5872), P_U32(esp, 5876), P_U32(esp, 5880), P_U32(esp, 5884), P_U32(esp, 5888), P_U32(esp, 5892), P_U32(esp, 5896), P_U32(esp, 5900), P_U32(esp, 5904), P_U32(esp, 5908), P_U32(esp, 5912), P_U32(esp, 5916), P_U32(esp, 5920), P_U32(esp, 5924), P_U32(esp, 5928), P_U32(esp, 5932), P_U32(esp, 5936), P_U32(esp, 5940), P_U32(esp, 5944), P_U32(esp, 5948), P_U32(esp, 5952), P_U32(esp, 5956), P_U32(esp, 5960), P_U32(esp, 5964), P_U32(esp, 5968), P_U32(esp, 5972), P_U32(esp, 5976), P_U32(esp, 5980), P_U32(esp, 5984), P_U32(esp, 5988), P_U32(esp, 5992), P_U32(esp, 5996), P_U32(esp, 6000), P_U32(esp, 6004), P_U32(esp, 6008), P_U32(esp, 6012), P_U32(esp, 6016), P_U32(esp, 6020), P_U32(esp, 6024), P_U32(esp, 6028), P_U32(esp, 6032), P_U32(esp, 6036), P_U32(esp, 6040), P_U32(esp, 6044), P_U32(esp, 6048), P_U32(esp, 6052), P_U32(esp, 6056), P_U32(esp, 6060), P_U32(esp, 6064), P_U32(esp, 6068), P_U32(esp, 6072), P_U32(esp, 6076), P_U32(esp, 6080), P_U32(esp, 6084), P_U32(esp, 6088), P_U32(esp, 6092), P_U32(esp, 6096), P_U32(esp, 6100), P_U32(esp, 6104), P_U32(esp, 6108), P_U32(esp, 6112), P_U32(esp, 6116), P_U32(esp, 6120), P_U32(esp, 6124), P_U32(esp, 6128), P_U32(esp, 6132), P_U32(esp, 6136), P_U32(esp, 6140), P_U32(esp, 6144), P_U32(esp, 6148), P_U32(esp, 6152), P_U32(esp, 6156), P_U32(esp, 6160), P_U32(esp, 6164), P_U32(esp, 6168), P_U32(esp, 6172), P_U32(esp, 6176), P_U32(esp, 6180), P_U32(esp, 6184), P_U32(esp, 6188), P_U32(esp, 6192), P_U32(esp, 6196), P_U32(esp, 6200), P_U32(esp, 6204), P_U32(esp, 6208), P_U32(esp, 6212), P_U32(esp, 6216), P_U32(esp, 6220), P_U32(esp, 6224), P_U32(esp, 6228), P_U32(esp, 6232), P_U32(esp, 6236), P_U32(esp, 6240), P_U32(esp, 6244), P_U32(esp, 6248), P_U32(esp, 6252), P_U32(esp, 6256), P_U32(esp, 6260), P_U32(esp, 6264), P_U32(esp, 6268), P_U32(esp, 6272), P_U32(esp, 6276), P_U32(esp, 6280), P_U32(esp, 6284), P_U32(esp, 6288), P_U32(esp, 6292), P_U32(esp, 6296), P_U32(esp, 6300), P_U32(esp, 6304), P_U32(esp, 6308), P_U32(esp, 6312), P_U32(esp, 6316), P_U32(esp, 6320), P_U32(esp, 6324), P_U32(esp, 6328), P_U32(esp, 6332), P_U32(esp, 6336), P_U32(esp, 6340), P_U32(esp, 6344), P_U32(esp, 6348), P_U32(esp, 6352), P_U32(esp, 6356), P_U32(esp, 6360), P_U32(esp, 6364), P_U32(esp, 6368), P_U32(esp, 6372), P_U32(esp, 6376), P_U32(esp, 6380), P_U32(esp, 6384), P_U32(esp, 6388), P_U32(esp, 6392), P_U32(esp, 6396), P_U32(esp, 6400), P_U32(esp, 6404), P_U32(esp, 6408), P_U32(esp, 6412), P_U32(esp, 6416), P_U32(esp, 6420), P_U32(esp, 6424), P_U32(esp, 6428), P_U32(esp, 6432), P_U32(esp, 6436), P_U32(esp, 6440), P_U32(esp, 6444), P_U32(esp, 6448), P_U32(esp, 6452), P_U32(esp, 6456), P_U32(esp, 6460), P_U32(esp, 6464), P_U32(esp, 6468), P_U32(esp, 6472), P_U32(esp, 6476), P_U32(esp, 6480), P_U32(esp, 6484), P_U32(esp, 6488), P_U32(esp, 6492), P_U32(esp, 6496), P_U32(esp, 6500), P_U32(esp, 6504), P_U32(esp, 6508), P_U32(esp, 6512), P_U32(esp, 6516), P_U32(esp, 6520), P_U32(esp, 6524), P_U32(esp, 6528), P_U32(esp, 6532), P_U32(esp, 6536), P_U32(esp, 6540), P_U32(esp, 6544), P_U32(esp, 6548), P_U32(esp, 6552), P_U32(esp, 6556), P_U32(esp, 6560), P_U32(esp, 6564), P_U32(esp, 6568), P_U32(esp, 6572), P_U32(esp, 6576), P_U32(esp, 6580), P_U32(esp, 6584), P_U32(esp, 6588), P_U32(esp, 6592), P_U32(esp, 6596), P_U32(esp, 6600), P_U32(esp, 6604), P_U32(esp, 6608), P_U32(esp, 6612), P_U32(esp, 6616), P_U32(esp, 6620), P_U32(esp, 6624), P_U32(esp, 6628), P_U32(esp, 6632), P_U32(esp, 6636), P_U32(esp, 6640), P_U32(esp, 6644), P_U32(esp, 6648), P_U32(esp, 6652), P_U32(esp, 6656), P_U32(esp, 6660), P_U32(esp, 6664), P_U32(esp, 6668), P_U32(esp, 6672), P_U32(esp, 6676), P_U32(esp, 6680), P_U32(esp, 6684), P_U32(esp, 6688), P_U32(esp, 6692), P_U32(esp, 6696), P_U32(esp, 6700), P_U32(esp, 6704), P_U32(esp, 6708), P_U32(esp, 6712), P_U32(esp, 6716), P_U32(esp, 6720), P_U32(esp, 6724), P_U32(esp, 6728), P_U32(esp, 6732), P_U32(esp, 6736), P_U32(esp, 6740), P_U32(esp, 6744), P_U32(esp, 6748), P_U32(esp, 6752), P_U32(esp, 6756), P_U32(esp, 6760), P_U32(esp, 6764), P_U32(esp, 6768), P_U32(esp, 6772), P_U32(esp, 6776), P_U32(esp, 6780), P_U32(esp, 6784), P_U32(esp, 6788), P_U32(esp, 6792), P_U32(esp, 6796), P_U32(esp, 6800), P_U32(esp, 6804), P_U32(esp, 6808), P_U32(esp, 6812), P_U32(esp, 6816), P_U32(esp, 6820), P_U32(esp, 6824), P_U32(esp, 6828), P_U32(esp, 6832), P_U32(esp, 6836), P_U32(esp, 6840), P_U32(esp, 6844), P_U32(esp, 6848), P_U32(esp, 6852), P_U32(esp, 6856), P_U32(esp, 6860), P_U32(esp, 6864), P_U32(esp, 6868), P_U32(esp, 6872), P_U32(esp, 6876), P_U32(esp, 6880), P_U32(esp, 6884), P_U32(esp, 6888), P_U32(esp, 6892), P_U32(esp, 6896), P_U32(esp, 6900), P_U32(esp, 6904), P_U32(esp, 6908), P_U32(esp, 6912), P_U32(esp, 6916), P_U32(esp, 6920), P_U32(esp, 6924), P_U32(esp, 6928), P_U32(esp, 6932), P_U32(esp, 6936), P_U32(esp, 6940), P_U32(esp, 6944), P_U32(esp, 6948), P_U32(esp, 6952), P_U32(esp, 6956), P_U32(esp, 6960), P_U32(esp, 6964), P_U32(esp, 6968), P_U32(esp, 6972), P_U32(esp, 6976), P_U32(esp, 6980), P_U32(esp, 6984), P_U32(esp, 6988), P_U32(esp, 6992), P_U32(esp, 6996), P_U32(esp, 7000), P_U32(esp, 7004), P_U32(esp, 7008), P_U32(esp, 7012), P_U32(esp, 7016), P_U32(esp, 7020), P_U32(esp, 7024), P_U32(esp, 7028), P_U32(esp, 7032), P_U32(esp, 7036), P_U32(esp, 7040), P_U32(esp, 7044), P_U32(esp, 7048), P_U32(esp, 7052), P_U32(esp, 7056), P_U32(esp, 7060), P_U32(esp, 7064), P_U32(esp, 7068), P_U32(esp, 7072), P_U32(esp, 7076), P_U32(esp, 7080), P_U32(esp, 7084), P_U32(esp, 7088), P_U32(esp, 7092), P_U32(esp, 7096), P_U32(esp, 7100), P_U32(esp, 7104), P_U32(esp, 7108), P_U32(esp, 7112), P_U32(esp, 7116), P_U32(esp, 7120), P_U32(esp, 7124), P_U32(esp, 7128), P_U32(esp, 7132), P_U32(esp, 7136), P_U32(esp, 7140), P_U32(esp, 7144), P_U32(esp, 7148), P_U32(esp, 7152), P_U32(esp, 7156), P_U32(esp, 7160), P_U32(esp, 7164), P_U32(esp, 7168), P_U32(esp, 7172), P_U32(esp, 7176), P_U32(esp, 7180), P_U32(esp, 7184), P_U32(esp, 7188), P_U32(esp, 7192), P_U32(esp, 7196), P_U32(esp, 7200), P_U32(esp, 7204), P_U32(esp, 7208), P_U32(esp, 7212), P_U32(esp, 7216), P_U32(esp, 7220), P_U32(esp, 7224), P_U32(esp, 7228), P_U32(esp, 7232), P_U32(esp, 7236), P_U32(esp, 7240), P_U32(esp, 7244), P_U32(esp, 7248), P_U32(esp, 7252), P_U32(esp, 7256), P_U32(esp, 7260), P_U32(esp, 7264), P_U32(esp, 7268), P_U32(esp, 7272), P_U32(esp, 7276), P_U32(esp, 7280), P_U32(esp, 7284), P_U32(esp, 7288), P_U32(esp, 7292), P_U32(esp, 7296), P_U32(esp, 7300), P_U32(esp, 7304), P_U32(esp, 7308), P_U32(esp, 7312), P_U32(esp, 7316), P_U32(esp, 7320), P_U32(esp, 7324), P_U32(esp, 7328), P_U32(esp, 7332), P_U32(esp, 7336), P_U32(esp, 7340), P_U32(esp, 7344), P_U32(esp, 7348), P_U32(esp, 7352), P_U32(esp, 7356), P_U32(esp, 7360), P_U32(esp, 7364), P_U32(esp, 7368), P_U32(esp, 7372), P_U32(esp, 7376), P_U32(esp, 7380), P_U32(esp, 7384), P_U32(esp, 7388), P_U32(esp, 7392), P_U32(esp, 7396), P_U32(esp, 7400), P_U32(esp, 7404), P_U32(esp, 7408), P_U32(esp, 7412), P_U32(esp, 7416), P_U32(esp, 7420), P_U32(esp, 7424), P_U32(esp, 7428), P_U32(esp, 7432), P_U32(esp, 7436), P_U32(esp, 7440), P_U32(esp, 7444), P_U32(esp, 7448), P_U32(esp, 7452), P_U32(esp, 7456), P_U32(esp, 7460), P_U32(esp, 7464), P_U32(esp, 7468), P_U32(esp, 7472), P_U32(esp, 7476), P_U32(esp, 7480), P_U32(esp, 7484), P_U32(esp, 7488), P_U32(esp, 7492), P_U32(esp, 7496), P_U32(esp, 7500), P_U32(esp, 7504), P_U32(esp, 7508), P_U32(esp, 7512), P_U32(esp, 7516), P_U32(esp, 7520), P_U32(esp, 7524), P_U32(esp, 7528), P_U32(esp, 7532), P_U32(esp, 7536), P_U32(esp, 7540), P_U32(esp, 7544), P_U32(esp, 7548), P_U32(esp, 7552), P_U32(esp, 7556), P_U32(esp, 7560), P_U32(esp, 7564), P_U32(esp, 7568), P_U32(esp, 7572), P_U32(esp, 7576), P_U32(esp, 7580), P_U32(esp, 7584), P_U32(esp, 7588), P_U32(esp, 7592), P_U32(esp, 7596), P_U32(esp, 7600), P_U32(esp, 7604), P_U32(esp, 7608), P_U32(esp, 7612), P_U32(esp, 7616), P_U32(esp, 7620), P_U32(esp, 7624), P_U32(esp, 7628), P_U32(esp, 7632), P_U32(esp, 7636), P_U32(esp, 7640), P_U32(esp, 7644), P_U32(esp, 7648), P_U32(esp, 7652), P_U32(esp, 7656), P_U32(esp, 7660), P_U32(esp, 7664), P_U32(esp, 7668), P_U32(esp, 7672), P_U32(esp, 7676), P_U32(esp, 7680), P_U32(esp, 7684), P_U32(esp, 7688), P_U32(esp, 7692), P_U32(esp, 7696), P_U32(esp, 7700), P_U32(esp, 7704), P_U32(esp, 7708), P_U32(esp, 7712), P_U32(esp, 7716), P_U32(esp, 7720), P_U32(esp, 7724), P_U32(esp, 7728), P_U32(esp, 7732), P_U32(esp, 7736), P_U32(esp, 7740), P_U32(esp, 7744), P_U32(esp, 7748), P_U32(esp, 7752), P_U32(esp, 7756), P_U32(esp, 7760), P_U32(esp, 7764), P_U32(esp, 7768), P_U32(esp, 7772), P_U32(esp, 7776), P_U32(esp, 7780), P_U32(esp, 7784), P_U32(esp, 7788), P_U32(esp, 7792), P_U32(esp, 7796), P_U32(esp, 7800), P_U32(esp, 7804), P_U32(esp, 7808), P_U32(esp, 7812), P_U32(esp, 7816), P_U32(esp, 7820), P_U32(esp, 7824), P_U32(esp, 7828), P_U32(esp, 7832), P_U32(esp, 7836), P_U32(esp, 7840), P_U32(esp, 7844), P_U32(esp, 7848), P_U32(esp, 7852), P_U32(esp, 7856), P_U32(esp, 7860), P_U32(esp, 7864), P_U32(esp, 7868), P_U32(esp, 7872), P_U32(esp, 7876), P_U32(esp, 7880), P_U32(esp, 7884), P_U32(esp, 7888), P_U32(esp, 7892), P_U32(esp, 7896), P_U32(esp, 7900), P_U32(esp, 7904), P_U32(esp, 7908), P_U32(esp, 7912), P_U32(esp, 7916), P_U32(esp, 7920), P_U32(esp, 7924), P_U32(esp, 7928), P_U32(esp, 7932), P_U32(esp, 7936), P_U32(esp, 7940), P_U32(esp, 7944), P_U32(esp, 7948), P_U32(esp, 7952), P_U32(esp, 7956), P_U32(esp, 7960), P_U32(esp, 7964), P_U32(esp, 7968), P_U32(esp, 7972), P_U32(esp, 7976), P_U32(esp, 7980), P_U32(esp, 7984), P_U32(esp, 7988), P_U32(esp, 7992), P_U32(esp, 7996), P_U32(esp, 8000), P_U32(esp, 8004), P_U32(esp, 8008), P_U32(esp, 8012), P_U32(esp, 8016), P_U32(esp, 8020), P_U32(esp, 8024), P_U32(esp, 8028), P_U32(esp, 8032), P_U32(esp, 8036), P_U32(esp, 8040), P_U32(esp, 8044), P_U32(esp, 8048), P_U32(esp, 8052), P_U32(esp, 8056), P_U32(esp, 8060), P_U32(esp, 8064), P_U32(esp, 8068), P_U32(esp, 8072), P_U32(esp, 8076), P_U32(esp, 8080), P_U32(esp, 8084), P_U32(esp, 8088), P_U32(esp, 8092), P_U32(esp, 8096), P_U32(esp, 8100), P_U32(esp, 8104), P_U32(esp, 8108), P_U32(esp, 8112), P_U32(esp, 8116), P_U32(esp, 8120), P_U32(esp, 8124), P_U32(esp, 8128), P_U32(esp, 8132), P_U32(esp, 8136), P_U32(esp, 8140), P_U32(esp, 8144), P_U32(esp, 8148), P_U32(esp, 8152), P_U32(esp, 8156), P_U32(esp, 8160), P_U32(esp, 8164), P_U32(esp, 8168), P_U32(esp, 8172), P_U32(esp, 8176), P_U32(esp, 8180), P_U32(esp, 8184), P_U32(esp, 8188), P_U32(esp, 8192), P_U32(esp, 8196), P_U32(esp, 8200), P_U32(esp, 8204), P_U32(esp, 8208), P_U32(esp, 8212), P_U32(esp, 8216), P_U32(esp, 8220), P_U32(esp, 8224), P_U32(esp, 8228), P_U32(esp, 8232), P_U32(esp, 8236), P_U32(esp, 8240), P_U32(esp, 8244), P_U32(esp, 8248), P_U32(esp, 8252), P_U32(esp, 8256), P_U32(esp, 8260), P_U32(esp, 8264), P_U32(esp, 8268), P_U32(esp, 8272), P_U32(esp, 8276), P_U32(esp, 8280), P_U32(esp, 8284), P_U32(esp, 8288), P_U32(esp, 8292), P_U32(esp, 8296), P_U32(esp, 8300), P_U32(esp, 8304), P_U32(esp, 8308), P_U32(esp, 8312), P_U32(esp, 8316), P_U32(esp, 8320), P_U32(esp, 8324), P_U32(esp, 8328), P_U32(esp, 8332), P_U32(esp, 8336), P_U32(esp, 8340), P_U32(esp, 8344), P_U32(esp, 8348), P_U32(esp, 8352), P_U32(esp, 8356), P_U32(esp, 8360), P_U32(esp, 8364), P_U32(esp, 8368), P_U32(esp, 8372), P_U32(esp, 8376), P_U32(esp, 8380), P_U32(esp, 8384), P_U32(esp, 8388), P_U32(esp, 8392), P_U32(esp, 8396), P_U32(esp, 8400), P_U32(esp, 8404), P_U32(esp, 8408), P_U32(esp, 8412), P_U32(esp, 8416), P_U32(esp, 8420), P_U32(esp, 8424), P_U32(esp, 8428), P_U32(esp, 8432), P_U32(esp, 8436), P_U32(esp, 8440), P_U32(esp, 8444), P_U32(esp, 8448), P_U32(esp, 8452), P_U32(esp, 8456), P_U32(esp, 8460), P_U32(esp, 8464), P_U32(esp, 8468), P_U32(esp, 8472), P_U32(esp, 8476));
    /* 217C56: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 217C58: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 217C5B: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 217C5D: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 217C61: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217C62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217C63: push 0x736b6579 */
    esp -= 4;
    P_U32(esp, 0) = 0x736B6579u;
    /* 217C68: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217C69: call 0x221ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00221EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 217C6E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217C6F: push 0x2164d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x2164D0u;
    /* 217C74: push 0x6e657773 */
    esp -= 4;
    P_U32(esp, 0) = 0x6E657773u;
    /* 217C79: mov dword ptr [ebx + 0x10f8], 1 */
    U32((ebx + 0x10F8u), 0) = (uint32_t)(0x1u);
    /* 217C83: mov dword ptr [ebx + 8], 0x736b6579 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x736B6579u);
    /* 217C8A: mov dword ptr [esp + 0x34], 0x636f6e6e */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x636F6E6Eu);
    /* 217C92: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* 217C96: call 0x215de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215DE0)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 217C9B: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 217C9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 217CA0: je 0x217cbb */
    if (CC_E(fl)) goto L_217CBB;
    /* 217CA2: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 217CA4: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 217CA6: push 0x37052c */
    esp -= 4;
    P_U32(esp, 0) = 0x37052Cu;
    /* 217CAB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 217CAD: push 0x6e657773 */
    esp -= 4;
    P_U32(esp, 0) = 0x6E657773u;
    /* 217CB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217CB3: call 0x221ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00221EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 217CB8: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_217CBB: ;
    /* 217CBB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_217CBD: ;
    /* 217CBD: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 217CC0: cmp eax, 0x736b6579 */
    (void)lf_sub(&fl, eax, 0x736B6579u, 0xFFFFFFFFu, 0x80000000u);
    /* 217CC5: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 217CC9: jne 0x217d26 */
    if (CC_NE(fl)) goto L_217D26;
    /* 217CCB: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 217CCD: je 0x217cd7 */
    if (CC_E(fl)) goto L_217CD7;
    /* 217CCF: cmp ecx, 0x73656c65 */
    (void)lf_sub(&fl, ecx, 0x73656C65u, 0xFFFFFFFFu, 0x80000000u);
    /* 217CD5: jne 0x217d26 */
    if (CC_NE(fl)) goto L_217D26;
L_217CD7: ;
    /* 217CD7: cmp dword ptr [esp + 0x1c], esi */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 217CDB: jne 0x217d26 */
    if (CC_NE(fl)) goto L_217D26;
    /* 217CDD: cmp ecx, 0x736b6579 */
    (void)lf_sub(&fl, ecx, 0x736B6579u, 0xFFFFFFFFu, 0x80000000u);
    /* 217CE3: jne 0x217d06 */
    if (CC_NE(fl)) goto L_217D06;
    /* 217CE5: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 217CE9: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 217CEB: lea ecx, [ebx + 0x30] */
    ecx = (ebx + 0x30u);
    /* 217CEE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217CEF: push 0x370534 */
    esp -= 4;
    P_U32(esp, 0) = 0x370534u;
    /* 217CF4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217CF5: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217CFA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217CFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217CFE: call 0x214580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00214580)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 217D03: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_217D06: ;
    /* 217D06: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 217D0A: mov ecx, 0x636f6e6e */
    ecx = 0x636F6E6Eu;
    /* 217D0F: mov dword ptr [ebx + 8], 0x69646c65 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x69646C65u);
    /* 217D16: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 217D1A: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 217D1E: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* 217D21: jmp 0x219286 */
    goto L_219286;
L_217D26: ;
    /* 217D26: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 217D29: jne 0x217d4e */
    if (CC_NE(fl)) goto L_217D4E;
    /* 217D2B: cmp dword ptr [esp + 0x1c], 0xfefefefe */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0xFEFEFEFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 217D33: jne 0x217d4e */
    if (CC_NE(fl)) goto L_217D4E;
    /* 217D35: cmp eax, 0x636f6e6e */
    (void)lf_sub(&fl, eax, 0x636F6E6Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 217D3A: je 0x219286 */
    if (CC_E(fl)) goto L_219286;
    /* 217D40: push 0x73657276 */
    esp -= 4;
    P_U32(esp, 0) = 0x73657276u;
    /* 217D45: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217D46: call 0x216540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216540)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217D4B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_217D4E: ;
    /* 217D4E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 217D52: mov edi, 0x61757468 */
    edi = 0x61757468u;
    /* 217D57: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 217D59: jne 0x217d65 */
    if (CC_NE(fl)) goto L_217D65;
    /* 217D5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217D5C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217D5D: call 0x216540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216540)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217D62: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_217D65: ;
    /* 217D65: cmp dword ptr [esp + 0x14], edi */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 217D69: jne 0x217dc3 */
    if (CC_NE(fl)) goto L_217DC3;
    /* 217D6B: cmp dword ptr [esp + 0x1c], esi */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 217D6F: jne 0x217e27 */
    if (CC_NE(fl)) goto L_217E27;
    /* 217D75: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 217D79: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 217D7E: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 217D80: lea ecx, [ebx + 0xd44] */
    ecx = (ebx + 0xD44u);
    /* 217D86: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217D87: push 0x3b196c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B196Cu;
    /* 217D8C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217D8D: mov dword ptr [ebx + 8], edi */
    U32((ebx + 0x8u), 0) = (uint32_t)(edi);
    /* 217D90: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217D95: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217D98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217D99: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 217D9E: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 217DA2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 217DA5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217DA6: push 0x3703c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703C8u;
    /* 217DAB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217DAC: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217DB1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217DB4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217DB5: call 0x2141e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002141E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217DBA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217DBD: mov dword ptr [ebx + 0x10f0], eax */
    U32((ebx + 0x10F0u), 0) = (uint32_t)(eax);
L_217DC3: ;
    /* 217DC3: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 217DC7: cmp ecx, 0x61636374 */
    (void)lf_sub(&fl, ecx, 0x61636374u, 0xFFFFFFFFu, 0x80000000u);
    /* 217DCD: jne 0x217de1 */
    if (CC_NE(fl)) goto L_217DE1;
    /* 217DCF: cmp dword ptr [esp + 0x1c], esi */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 217DD3: jne 0x219286 */
    if (CC_NE(fl)) goto L_219286;
    /* 217DD9: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
    /* 217DDC: jmp 0x219286 */
    goto L_219286;
L_217DE1: ;
    /* 217DE1: cmp ecx, 0x736e6170 */
    (void)lf_sub(&fl, ecx, 0x736E6170u, 0xFFFFFFFFu, 0x80000000u);
    /* 217DE7: jne 0x217e21 */
    if (CC_NE(fl)) goto L_217E21;
    /* 217DE9: dec dword ptr [ebx + 0x1100] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x1100u), 0) = (uint32_t)(lf_dec(&fl, U32((ebx + 0x1100u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 217DEF: jne 0x219286 */
    if (CC_NE(fl)) goto L_219286;
    /* 217DF5: cmp dword ptr [esp + 0x1c], esi */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 217DF9: jne 0x219286 */
    if (CC_NE(fl)) goto L_219286;
    /* 217DFF: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 217E03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217E04: push 0x3703e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703E8u;
    /* 217E09: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217E0A: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217E0F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217E12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217E13: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217E18: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217E1B: mov dword ptr [ebx + 0x10fc], eax */
    U32((ebx + 0x10FCu), 0) = (uint32_t)(eax);
L_217E21: ;
    /* 217E21: cmp dword ptr [esp + 0x14], edi */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 217E25: jne 0x217e40 */
    if (CC_NE(fl)) goto L_217E40;
L_217E27: ;
    /* 217E27: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 217E2B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217E2C: lea eax, [ebx + 0x140] */
    eax = (ebx + 0x140u);
    /* 217E32: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 217E37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217E38: call 0x2139a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002139A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 217E3D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_217E40: ;
    /* 217E40: cmp dword ptr [esp + 0x14], 0x70657273 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x70657273u, 0xFFFFFFFFu, 0x80000000u);
    /* 217E48: jne 0x217e63 */
    if (CC_NE(fl)) goto L_217E63;
    /* 217E4A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 217E4E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217E4F: lea edx, [ebx + 0x340] */
    edx = (ebx + 0x340u);
    /* 217E55: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 217E5A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217E5B: call 0x2139a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002139A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 217E60: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_217E63: ;
    /* 217E63: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 217E67: cmp ecx, 0x73656c65 */
    (void)lf_sub(&fl, ecx, 0x73656C65u, 0xFFFFFFFFu, 0x80000000u);
    /* 217E6D: jne 0x217f07 */
    if (CC_NE(fl)) goto L_217F07;
    /* 217E73: cmp dword ptr [esp + 0x1c], esi */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 217E77: jne 0x219286 */
    if (CC_NE(fl)) goto L_219286;
    /* 217E7D: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 217E81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217E82: push 0x370524 */
    esp -= 4;
    P_U32(esp, 0) = 0x370524u;
    /* 217E87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217E88: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217E8D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217E90: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217E91: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217E96: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 217E9A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217E9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217E9E: push 0x37051c */
    esp -= 4;
    P_U32(esp, 0) = 0x37051Cu;
    /* 217EA3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217EA4: mov dword ptr [ebx + 0x10f8], eax */
    U32((ebx + 0x10F8u), 0) = (uint32_t)(eax);
    /* 217EAA: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217EAF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217EB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217EB3: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217EB8: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 217EBC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217EBF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217EC0: push 0x370514 */
    esp -= 4;
    P_U32(esp, 0) = 0x370514u;
    /* 217EC5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217EC6: mov dword ptr [ebx + 0x1104], eax */
    U32((ebx + 0x1104u), 0) = (uint32_t)(eax);
    /* 217ECC: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217ED1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217ED4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217ED5: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217EDA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217EDD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 217EDF: jne 0x217eef */
    if (CC_NE(fl)) goto L_217EEF;
    /* 217EE1: mov dword ptr [ebx + 0x159c], esi */
    U32((ebx + 0x159Cu), 0) = (uint32_t)(esi);
    /* 217EE7: mov dword ptr [ebx + 0x1598], esi */
    U32((ebx + 0x1598u), 0) = (uint32_t)(esi);
    /* 217EED: jmp 0x217f07 */
    goto L_217F07;
L_217EEF: ;
    /* 217EEF: cmp dword ptr [ebx + 0x1598], esi */
    (void)lf_sub(&fl, U32((ebx + 0x1598u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 217EF5: jne 0x217efd */
    if (CC_NE(fl)) goto L_217EFD;
    /* 217EF7: mov dword ptr [ebx + 0x159c], esi */
    U32((ebx + 0x159Cu), 0) = (uint32_t)(esi);
L_217EFD: ;
    /* 217EFD: mov dword ptr [ebx + 0x1598], 1 */
    U32((ebx + 0x1598u), 0) = (uint32_t)(0x1u);
L_217F07: ;
    /* 217F07: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 217F0B: cmp ecx, 0x70657273 */
    (void)lf_sub(&fl, ecx, 0x70657273u, 0xFFFFFFFFu, 0x80000000u);
    /* 217F11: jne 0x217f4d */
    if (CC_NE(fl)) goto L_217F4D;
    /* 217F13: cmp dword ptr [esp + 0x1c], esi */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 217F17: jne 0x219286 */
    if (CC_NE(fl)) goto L_219286;
    /* 217F1D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 217F21: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 217F26: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 217F28: lea eax, [ebx + 0xd60] */
    eax = (ebx + 0xD60u);
    /* 217F2E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217F2F: push 0x3b17fc */
    esp -= 4;
    P_U32(esp, 0) = 0x3B17FCu;
    /* 217F34: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217F35: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217F3A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217F3D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217F3E: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 217F43: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 217F47: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 217F4A: mov dword ptr [ebx + 0x14], edx */
    U32((ebx + 0x14u), 0) = (uint32_t)(edx);
L_217F4D: ;
    /* 217F4D: cmp dword ptr [esp + 0x14], 0x2b736573 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x2B736573u, 0xFFFFFFFFu, 0x80000000u);
    /* 217F55: jne 0x217f84 */
    if (CC_NE(fl)) goto L_217F84;
    /* 217F57: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 217F5B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217F5C: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 217F60: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 217F64: mov dword ptr [esp + 0x28], 4 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x4u);
    /* 217F6C: mov dword ptr [esp + 0x2c], 0x706c6179 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x706C6179u);
    /* 217F74: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* 217F78: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 217F7C: call 0x215fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215FD0)(P_U32(esp, 0), edi);
    /* 217F81: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_217F84: ;
    /* 217F84: cmp dword ptr [esp + 0x14], 0x2b6d676d */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x2B6D676Du, 0xFFFFFFFFu, 0x80000000u);
    /* 217F8C: jne 0x217fbb */
    if (CC_NE(fl)) goto L_217FBB;
    /* 217F8E: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 217F92: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217F93: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 217F97: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 217F9B: mov dword ptr [esp + 0x28], 4 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x4u);
    /* 217FA3: mov dword ptr [esp + 0x2c], 0x67616d65 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x67616D65u);
    /* 217FAB: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* 217FAF: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 217FB3: call 0x215fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215FD0)(P_U32(esp, 0), edi);
    /* 217FB8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_217FBB: ;
    /* 217FBB: cmp dword ptr [esp + 0x14], 0x2b6d7367 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x2B6D7367u, 0xFFFFFFFFu, 0x80000000u);
    /* 217FC3: jne 0x218029 */
    if (CC_NE(fl)) goto L_218029;
    /* 217FC5: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 217FC9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217FCA: push 0x3ac7b4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7B4u;
    /* 217FCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217FD0: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 217FD4: mov dword ptr [esp + 0x30], 1 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x1u);
    /* 217FDC: mov dword ptr [esp + 0x34], 0x63686174 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x63686174u);
    /* 217FE4: mov dword ptr [esp + 0x38], esi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(esi);
    /* 217FE8: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 217FEC: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217FF1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217FF4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217FF5: call 0x2141a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002141A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 217FFA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 217FFD: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 217FFF: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 218003: je 0x21800d */
    if (CC_E(fl)) goto L_21800D;
    /* 218005: mov dword ptr [esp + 0x28], 0x63617374 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x63617374u);
L_21800D: ;
    /* 21800D: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 218012: je 0x21801c */
    if (CC_E(fl)) goto L_21801C;
    /* 218014: mov dword ptr [esp + 0x28], 0x70726976 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x70726976u);
L_21801C: ;
    /* 21801C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21801D: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 218021: call 0x215fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215FD0)(P_U32(esp, 0), edi);
    /* 218026: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_218029: ;
    /* 218029: cmp dword ptr [esp + 0x14], 0x2b77686f */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x2B77686Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 218031: jne 0x21813b */
    if (CC_NE(fl)) goto L_21813B;
    /* 218037: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 21803B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21803C: lea eax, [ebx + 0xd58] */
    eax = (ebx + 0xD58u);
    /* 218042: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218043: call 0x217420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00217420)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218048: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 21804C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21804F: push 0x3b1814 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1814u;
    /* 218054: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 218056: lea ecx, [ebx + 0xf34] */
    ecx = (ebx + 0xF34u);
    /* 21805C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21805D: push 0x36fbbc */
    esp -= 4;
    P_U32(esp, 0) = 0x36FBBCu;
    /* 218062: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218063: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218068: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21806B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21806C: call 0x214660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00214660)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 218071: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 218075: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 218078: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21807A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21807B: push 0x3b17f4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B17F4u;
    /* 218080: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218081: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218086: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218089: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21808A: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21808F: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 218093: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218096: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218097: push 0x370510 */
    esp -= 4;
    P_U32(esp, 0) = 0x370510u;
    /* 21809C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21809D: mov ebp, eax */
    ebp = eax;
    /* 21809F: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2180A4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2180A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2180A8: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2180AD: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 2180B1: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 2180B5: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 2180B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2180BA: lea edi, [esp + 0x2c] */
    edi = (esp + 0x2Cu);
    /* 2180BE: mov esi, eax */
    esi = eax;
    /* 2180C0: mov dword ptr [esp + 0x30], 4 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x4u);
    /* 2180C8: mov dword ptr [esp + 0x34], 0x75736572 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x75736572u);
    /* 2180D0: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 2180D4: call 0x215fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215FD0)(P_U32(esp, 0), edi);
    /* 2180D9: mov eax, dword ptr [ebx + 0xf08] */
    eax = U32((ebx + 0xF08u), 0);
    /* 2180DF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2180E2: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2180E4: je 0x21813b */
    if (CC_E(fl)) goto L_21813B;
    /* 2180E6: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2180EA: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 2180EF: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 2180F1: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 2180F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2180F6: push 0x3b17f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B17F0u;
    /* 2180FB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2180FC: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218101: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218104: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218105: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21810A: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 21810E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 218111: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 218113: push 0x37050c */
    esp -= 4;
    P_U32(esp, 0) = 0x37050Cu;
    /* 218118: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218119: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21811E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218121: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218122: call 0x2141a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002141A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218127: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218128: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 21812C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21812D: mov eax, esi */
    eax = esi;
    /* 21812F: mov ecx, ebp */
    ecx = ebp;
    /* 218131: mov edx, ebx */
    edx = ebx;
    /* 218133: call 0x2162c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002162C0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    /* 218138: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_21813B: ;
    /* 21813B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 21813F: cmp ecx, 0x2b726f6d */
    (void)lf_sub(&fl, ecx, 0x2B726F6Du, 0xFFFFFFFFu, 0x80000000u);
    /* 218145: jne 0x21840c */
    if (CC_NE(fl)) goto L_21840C;
    /* 21814B: mov eax, dword ptr [ebx + 0xf60] */
    eax = U32((ebx + 0xF60u), 0);
    /* 218151: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218153: je 0x219286 */
    if (CC_E(fl)) goto L_219286;
    /* 218159: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 21815D: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 21815F: push 0x3703e4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703E4u;
    /* 218164: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218165: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21816A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21816D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21816E: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218173: mov ebp, eax */
    ebp = eax;
    /* 218175: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218178: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21817A: jl 0x21840c */
    if (CC_L(fl)) goto L_21840C;
    /* 218180: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 218184: push 0x3b19b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B8u;
    /* 218189: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21818A: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21818F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218192: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218194: je 0x2183d3 */
    if (CC_E(fl)) goto L_2183D3;
    /* 21819A: push 0x10c */
    esp -= 4;
    P_U32(esp, 0) = 0x10Cu;
    /* 21819F: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 2181A4: mov esi, eax */
    esi = eax;
    /* 2181A6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2181A9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2181AB: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 2181B0: mov ecx, 0x43 */
    ecx = 0x43u;
    /* 2181B5: mov edi, esi */
    edi = esi;
    /* 2181B7: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2181B9: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 2181BB: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 2181BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2181BF: mov dword ptr [esi], ebp */
    U32((esi), 0) = (uint32_t)(ebp);
    /* 2181C1: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 2181C5: push 0x3b19b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B8u;
    /* 2181CA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2181CB: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2181D0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2181D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2181D4: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2181D9: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 2181DD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2181E0: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 2181E5: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2181E7: lea edx, [esi + 0x40] */
    edx = (esi + 0x40u);
    /* 2181EA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2181EB: push 0x370508 */
    esp -= 4;
    P_U32(esp, 0) = 0x370508u;
    /* 2181F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2181F1: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2181F6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2181F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2181FA: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2181FF: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 218203: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 218206: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21820B: push 0x84 */
    esp -= 4;
    P_U32(esp, 0) = 0x84u;
    /* 218210: lea ecx, [esi + 0x50] */
    ecx = (esi + 0x50u);
    /* 218213: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218214: push 0x3703d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703D0u;
    /* 218219: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21821A: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21821F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218222: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218223: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 218228: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 21822C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21822F: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 218231: push 0x3ac7b4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7B4u;
    /* 218236: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218237: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21823C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21823F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218240: call 0x2141a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002141A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218245: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218248: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21824A: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 21824D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 218251: push 0x35c230 */
    esp -= 4;
    P_U32(esp, 0) = 0x35C230u;
    /* 218256: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218257: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21825C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21825F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218260: call 0x2141e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002141E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218265: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218268: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21826A: mov dword ptr [esi + 0xdc], eax */
    U32((esi + 0xDCu), 0) = (uint32_t)(eax);
    /* 218270: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 218274: push 0x3b19b4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B4u;
    /* 218279: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21827A: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21827F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218282: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218283: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218288: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21828B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21828D: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 218290: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 218294: push 0x3ac718 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC718u;
    /* 218299: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21829A: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21829F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2182A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2182A3: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2182A8: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 2182AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2182AC: lea edx, [esi + 0x14] */
    edx = (esi + 0x14u);
    /* 2182AF: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 2182B4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2182B5: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 2182B8: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 2182BD: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2182C0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2182C3: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2182C8: mov ecx, 0x370504 */
    ecx = 0x370504u;
    /* 2182CD: jne 0x2182d4 */
    if (CC_NE(fl)) goto L_2182D4;
    /* 2182CF: mov ecx, 0x370500 */
    ecx = 0x370500u;
L_2182D4: ;
    /* 2182D4: lea edx, [esi + 0x18] */
    edx = (esi + 0x18u);
L_2182D7: ;
    /* 2182D7: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 2182D9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2182DA: mov byte ptr [edx], al */
    U8((edx), 0) = (uint8_t)(LO8(eax));
    /* 2182DC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2182DD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2182DF: jne 0x2182d7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2182D7; }
    /* 2182E1: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2182E5: push 0x3b1814 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1814u;
    /* 2182EA: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 2182EC: lea eax, [esi + 0xe0] */
    eax = (esi + 0xE0u);
    /* 2182F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2182F3: push 0x36fbbc */
    esp -= 4;
    P_U32(esp, 0) = 0x36FBBCu;
    /* 2182F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2182F9: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2182FE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218301: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218302: call 0x214660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00214660)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 218307: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21830A: lea edi, [esi + 0xd4] */
    edi = (esi + 0xD4u);
    /* 218310: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 218312: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
    /* 218315: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 218319: push 0x35c240 */
    esp -= 4;
    P_U32(esp, 0) = 0x35C240u;
    /* 21831E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21831F: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218324: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218327: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218328: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21832D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218330: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218332: jne 0x21833c */
    if (CC_NE(fl)) goto L_21833C;
    /* 218334: mov dword ptr [edi], 0x2d2d2d */
    U32((edi), 0) = (uint32_t)(0x2D2D2Du);
    /* 21833A: jmp 0x21834d */
    goto L_21834D;
L_21833C: ;
    /* 21833C: jle 0x21834d */
    if (CC_LE(fl)) goto L_21834D;
    /* 21833E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21833F: push 0x3704f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3704F8u;
    /* 218344: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218345: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21834A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21834D: ;
    /* 21834D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 21834F: mov ecx, dword ptr [ebx + 0xf60] */
    ecx = U32((ebx + 0xF60u), 0);
    /* 218355: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218356: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218357: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21835C: mov edx, dword ptr [ebx + 0xf64] */
    edx = U32((ebx + 0xF64u), 0);
    /* 218362: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218365: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218367: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 21836B: je 0x2183ba */
    if (CC_E(fl)) goto L_2183BA;
    /* 21836D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21836E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21836F: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218374: mov ebp, eax */
    ebp = eax;
    /* 218376: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218379: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21837B: je 0x21839d */
    if (CC_E(fl)) goto L_21839D;
    /* 21837D: mov al, byte ptr [ebp + 0xd4] */
    SET_LO8(eax, U8((ebp + 0xD4u), 0));
    /* 218383: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 218385: lea ecx, [ebp + 0xd4] */
    ecx = (ebp + 0xD4u);
    /* 21838B: jl 0x21839d */
    if (CC_L(fl)) goto L_21839D;
    /* 21838D: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 21838F: jg 0x21839d */
    if (CC_G(fl)) goto L_21839D;
    /* 218391: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_218393: ;
    /* 218393: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 218395: mov byte ptr [edi + ecx], dl */
    U8((edi + ecx), 0) = (uint8_t)(LO8(edx));
    /* 218398: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 218399: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 21839B: jne 0x218393 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_218393; }
L_21839D: ;
    /* 21839D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21839E: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 2183A3: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2183A7: mov ecx, dword ptr [ebx + 0xf64] */
    ecx = U32((ebx + 0xF64u), 0);
    /* 2183AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183AF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183B0: call 0x21c4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C4E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2183B5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2183B8: jmp 0x21840c */
    goto L_21840C;
L_2183BA: ;
    /* 2183BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183BB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183BC: call 0x21c470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C470)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2183C1: mov ecx, dword ptr [ebx + 0xf60] */
    ecx = U32((ebx + 0xF60u), 0);
    /* 2183C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183C8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2183CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183CC: call 0x2224e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002224E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2183D1: jmp 0x218409 */
    goto L_218409;
L_2183D3: ;
    /* 2183D3: mov edx, dword ptr [ebx + 0xf60] */
    edx = U32((ebx + 0xF60u), 0);
    /* 2183D9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183DA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183DB: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2183E0: mov esi, eax */
    esi = eax;
    /* 2183E2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2183E5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2183E7: je 0x21840c */
    if (CC_E(fl)) goto L_21840C;
    /* 2183E9: mov eax, dword ptr [ebx + 0xf60] */
    eax = U32((ebx + 0xF60u), 0);
    /* 2183EF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183F1: call 0x222590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222590)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2183F6: mov ecx, dword ptr [ebx + 0xf64] */
    ecx = U32((ebx + 0xF64u), 0);
    /* 2183FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2183FE: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218403: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218404: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
L_218409: ;
    /* 218409: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_21840C: ;
    /* 21840C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 218410: cmp ecx, 0x2b706f70 */
    (void)lf_sub(&fl, ecx, 0x2B706F70u, 0xFFFFFFFFu, 0x80000000u);
    /* 218416: jne 0x218539 */
    if (CC_NE(fl)) goto L_218539;
    /* 21841C: mov eax, dword ptr [ebx + 0xf60] */
    eax = U32((ebx + 0xF60u), 0);
    /* 218422: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218424: je 0x219286 */
    if (CC_E(fl)) goto L_219286;
    /* 21842A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 21842E: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 218433: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 218438: lea edx, [esp + 0x1c4] */
    edx = (esp + 0x1C4u);
    /* 21843F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218440: push 0x35c23c */
    esp -= 4;
    P_U32(esp, 0) = 0x35C23Cu;
    /* 218445: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218446: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21844B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21844E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21844F: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 218454: mov al, byte ptr [esp + 0x1cc] */
    SET_LO8(eax, P_U8((esp + 0x1CCu), 0));
    /* 21845B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21845E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 218460: lea esi, [esp + 0x1bc] */
    esi = (esp + 0x1BCu);
    /* 218467: je 0x218539 */
    if (CC_E(fl)) goto L_218539;
    /* 21846D: lea ecx, [ecx] */
    ecx = (ecx);
L_218470: ;
    /* 218470: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218472: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 218474: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 218476: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 218478: jl 0x218539 */
    if (CC_L(fl)) goto L_218539;
    /* 21847E: mov edi, edi */
    edi = edi;
L_218480: ;
    /* 218480: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 218482: jg 0x218494 */
    if (CC_G(fl)) goto L_218494;
    /* 218484: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 218487: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 21848A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21848B: lea ecx, [eax + ecx*2] */
    ecx = (eax + ecx * 2);
    /* 21848E: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 218490: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 218492: jge 0x218480 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_218480; }
L_218494: ;
    /* 218494: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 218496: je 0x218539 */
    if (CC_E(fl)) goto L_218539;
    /* 21849C: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 21849F: je 0x2184a2 */
    if (CC_E(fl)) goto L_2184A2;
    /* 2184A1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2184A2: ;
    /* 2184A2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2184A4: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2184A6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2184A8: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 2184AA: jl 0x2184c4 */
    if (CC_L(fl)) goto L_2184C4;
    /* 2184AC: lea esp, [esp] */
    esp = (esp);
L_2184B0: ;
    /* 2184B0: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 2184B2: jg 0x2184c4 */
    if (CC_G(fl)) goto L_2184C4;
    /* 2184B4: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2184B7: lea edx, [edi + edi*4] */
    edx = (edi + edi * 4);
    /* 2184BA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2184BB: lea edi, [eax + edx*2] */
    edi = (eax + edx * 2);
    /* 2184BE: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 2184C0: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 2184C2: jge 0x2184b0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_2184B0; }
L_2184C4: ;
    /* 2184C4: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 2184C7: je 0x2184ca */
    if (CC_E(fl)) goto L_2184CA;
    /* 2184C9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2184CA: ;
    /* 2184CA: cmp ecx, dword ptr [ebx + 0xf08] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0xF08u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2184D0: je 0x218530 */
    if (CC_E(fl)) goto L_218530;
    /* 2184D2: mov eax, dword ptr [ebx + 0xf60] */
    eax = U32((ebx + 0xF60u), 0);
    /* 2184D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2184DA: je 0x218530 */
    if (CC_E(fl)) goto L_218530;
    /* 2184DC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2184DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2184DE: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2184E3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2184E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2184E8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2184EC: je 0x218530 */
    if (CC_E(fl)) goto L_218530;
    /* 2184EE: mov ecx, dword ptr [ebx + 0xf64] */
    ecx = U32((ebx + 0xF64u), 0);
    /* 2184F4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2184F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2184F6: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2184FB: mov ebp, eax */
    ebp = eax;
    /* 2184FD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218500: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 218502: je 0x218530 */
    if (CC_E(fl)) goto L_218530;
    /* 218504: cmp edi, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 218507: je 0x218530 */
    if (CC_E(fl)) goto L_218530;
    /* 218509: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21850A: lea edx, [ebp + 0x14] */
    edx = (ebp + 0x14u);
    /* 21850D: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 218512: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218513: mov dword ptr [ebp + 0x10], edi */
    U32((ebp + 0x10u), 0) = (uint32_t)(edi);
    /* 218516: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21851B: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 21851F: mov ecx, dword ptr [ebx + 0xf64] */
    ecx = U32((ebx + 0xF64u), 0);
    /* 218525: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218526: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218527: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218528: call 0x21c4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C4E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21852D: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_218530: ;
    /* 218530: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 218533: jne 0x218470 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_218470; }
L_218539: ;
    /* 218539: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 21853D: cmp ecx, 0x2b757372 */
    (void)lf_sub(&fl, ecx, 0x2B757372u, 0xFFFFFFFFu, 0x80000000u);
    /* 218543: jne 0x2186ab */
    if (CC_NE(fl)) goto L_2186AB;
    /* 218549: mov eax, dword ptr [ebx + 0xf74] */
    eax = U32((ebx + 0xF74u), 0);
    /* 21854F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218551: je 0x219286 */
    if (CC_E(fl)) goto L_219286;
    /* 218557: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 21855B: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 21855D: push 0x3703e4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703E4u;
    /* 218562: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218563: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218568: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21856B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21856C: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218571: mov esi, eax */
    esi = eax;
    /* 218573: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218576: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 218578: jl 0x2186ab */
    if (CC_L(fl)) goto L_2186AB;
    /* 21857E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 218582: push 0x3b19b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B8u;
    /* 218587: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218588: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21858D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218590: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218592: je 0x218649 */
    if (CC_E(fl)) goto L_218649;
    /* 218598: push 0x1b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1B0u;
    /* 21859D: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 2185A2: mov ebp, eax */
    ebp = eax;
    /* 2185A4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2185A6: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 2185AB: mov edi, ebp */
    edi = ebp;
    /* 2185AD: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2185AF: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 2185B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2185B4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2185B5: call 0x217420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00217420)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2185BA: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 2185BD: mov eax, dword ptr [ebx + 0xf74] */
    eax = U32((ebx + 0xF74u), 0);
    /* 2185C3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2185C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2185C5: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2185CA: mov edx, dword ptr [ebx + 0xf78] */
    edx = U32((ebx + 0xF78u), 0);
    /* 2185D0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2185D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2185D5: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2185D9: je 0x218614 */
    if (CC_E(fl)) goto L_218614;
    /* 2185DB: mov ecx, eax */
    ecx = eax;
    /* 2185DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2185DE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2185DF: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2185E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2185E5: mov edi, eax */
    edi = eax;
    /* 2185E7: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 2185EB: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 2185EF: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 2185F4: mov esi, ebp */
    esi = ebp;
    /* 2185F6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2185F8: mov ecx, dword ptr [ebx + 0xf78] */
    ecx = U32((ebx + 0xF78u), 0);
    /* 2185FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2185FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218600: call 0x21c4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C4E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 218605: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218606: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 21860B: mov ebp, dword ptr [esp + 0x50] */
    ebp = P_U32((esp + 0x50u), 0);
    /* 21860F: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 218612: jmp 0x21862f */
    goto L_21862F;
L_218614: ;
    /* 218614: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218615: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218616: call 0x21c470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C470)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21861B: mov ecx, dword ptr [ebx + 0xf74] */
    ecx = U32((ebx + 0xF74u), 0);
    /* 218621: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218622: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 218625: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218626: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218627: call 0x2224e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002224E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21862C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_21862F: ;
    /* 21862F: test dword ptr [ebp + 4], 0x200000 */
    (void)lf_logic(&fl, U32((ebp + 0x4u), 0) & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 218636: je 0x218682 */
    if (CC_E(fl)) goto L_218682;
    /* 218638: lea edi, [ebx + 0xd58] */
    edi = (ebx + 0xD58u);
    /* 21863E: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 218643: mov esi, ebp */
    esi = ebp;
    /* 218645: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 218647: jmp 0x218682 */
    goto L_218682;
L_218649: ;
    /* 218649: mov edx, dword ptr [ebx + 0xf74] */
    edx = U32((ebx + 0xF74u), 0);
    /* 21864F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218650: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218651: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218656: mov edi, eax */
    edi = eax;
    /* 218658: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21865B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21865D: je 0x218682 */
    if (CC_E(fl)) goto L_218682;
    /* 21865F: mov eax, dword ptr [ebx + 0xf74] */
    eax = U32((ebx + 0xF74u), 0);
    /* 218665: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218666: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218667: call 0x222590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222590)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21866C: mov ecx, dword ptr [ebx + 0xf78] */
    ecx = U32((ebx + 0xF78u), 0);
    /* 218672: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218673: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218674: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218679: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21867A: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 21867F: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_218682: ;
    /* 218682: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 218686: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 218688: push 0x3b19b4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B4u;
    /* 21868D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21868E: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218693: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218696: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218697: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21869C: mov ecx, dword ptr [ebx + 0xf08] */
    ecx = U32((ebx + 0xF08u), 0);
    /* 2186A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2186A3: call 0x215f60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215F60)(ebx, P_U32(esp, 0));
    /* 2186A8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2186AB: ;
    /* 2186AB: cmp dword ptr [esp + 0x14], 0x2b757373 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x2B757373u, 0xFFFFFFFFu, 0x80000000u);
    /* 2186B3: jne 0x218741 */
    if (CC_NE(fl)) goto L_218741;
    /* 2186B9: push 0xbc */
    esp -= 4;
    P_U32(esp, 0) = 0xBCu;
    /* 2186BE: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 2186C3: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 2186C7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2186CA: mov ebp, eax */
    ebp = eax;
    /* 2186CC: call 0x2163b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002163B0)(eax);
    /* 2186D1: mov eax, dword ptr [ebx + 0x1028] */
    eax = U32((ebx + 0x1028u), 0);
    /* 2186D7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2186D9: je 0x218741 */
    if (CC_E(fl)) goto L_218741;
    /* 2186DB: lea esi, [ebp + 0x24] */
    esi = (ebp + 0x24u);
    /* 2186DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2186DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2186E0: call 0x222430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222430)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2186E5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2186E8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 2186EC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2186EE: mov eax, dword ptr [ebx + 0x102c] */
    eax = U32((ebx + 0x102Cu), 0);
    /* 2186F4: jne 0x218710 */
    if (CC_NE(fl)) goto L_218710;
    /* 2186F6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2186F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2186F8: call 0x21c470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C470)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2186FD: mov ecx, dword ptr [ebx + 0x1028] */
    ecx = U32((ebx + 0x1028u), 0);
    /* 218703: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218704: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218705: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218706: call 0x2223c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002223C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21870B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21870E: jmp 0x218741 */
    goto L_218741;
L_218710: ;
    /* 218710: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 218714: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218715: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218716: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21871B: mov edi, eax */
    edi = eax;
    /* 21871D: mov ecx, 0x2f */
    ecx = 0x2Fu;
    /* 218722: mov esi, ebp */
    esi = ebp;
    /* 218724: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 218726: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 21872A: mov edx, dword ptr [ebx + 0x102c] */
    edx = U32((ebx + 0x102Cu), 0);
    /* 218730: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218731: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218732: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218733: call 0x21c4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C4E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 218738: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218739: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 21873E: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_218741: ;
    /* 218741: cmp dword ptr [esp + 0x14], 0x2b757374 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x2B757374u, 0xFFFFFFFFu, 0x80000000u);
    /* 218749: jne 0x218840 */
    if (CC_NE(fl)) goto L_218840;
    /* 21874F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 218753: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 218755: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218756: push 0x3703e4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703E4u;
    /* 21875B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21875C: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218761: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218764: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218765: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21876A: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 21876E: push 0x3b19b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B8u;
    /* 218773: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218774: mov edi, eax */
    edi = eax;
    /* 218776: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21877B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21877E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218780: je 0x2187c8 */
    if (CC_E(fl)) goto L_2187C8;
    /* 218782: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 218785: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218787: lea ecx, [ebx + 0x12a8] */
    ecx = (ebx + 0x12A8u);
    /* 21878D: lea ecx, [ecx] */
    ecx = (ecx);
L_218790: ;
    /* 218790: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 218792: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 218794: cmove esi, eax */
    if (CC_E(fl)) { esi = eax; }
    /* 218797: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 218799: je 0x2187a9 */
    if (CC_E(fl)) goto L_2187A9;
    /* 21879B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21879C: add ecx, 0xbc */
    ecx = lf_add(&fl, ecx, 0xBCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2187A2: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2187A5: jl 0x218790 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_218790; }
    /* 2187A7: jmp 0x2187ab */
    goto L_2187AB;
L_2187A9: ;
    /* 2187A9: mov esi, eax */
    esi = eax;
L_2187AB: ;
    /* 2187AB: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2187AE: je 0x2187f7 */
    if (CC_E(fl)) goto L_2187F7;
    /* 2187B0: imul esi, esi, 0xbc */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xBCu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2187B6: lea eax, [esi + ebx + 0x12a8] */
    eax = (esi + ebx + 0x12A8u);
    /* 2187BD: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 2187C1: call 0x2163b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002163B0)(eax);
    /* 2187C6: jmp 0x2187f7 */
    goto L_2187F7;
L_2187C8: ;
    /* 2187C8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2187CA: lea eax, [ebx + 0x12a8] */
    eax = (ebx + 0x12A8u);
L_2187D0: ;
    /* 2187D0: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2187D2: je 0x2187e1 */
    if (CC_E(fl)) goto L_2187E1;
    /* 2187D4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2187D5: add eax, 0xbc */
    eax = lf_add(&fl, eax, 0xBCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2187DA: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2187DD: jl 0x2187d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2187D0; }
    /* 2187DF: jmp 0x2187f7 */
    goto L_2187F7;
L_2187E1: ;
    /* 2187E1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2187E3: imul edx, edx, 0xbc */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0xBCu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2187E9: mov ecx, 0x2f */
    ecx = 0x2Fu;
    /* 2187EE: lea edi, [edx + ebx + 0x12a8] */
    edi = (edx + ebx + 0x12A8u);
    /* 2187F5: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_2187F7: ;
    /* 2187F7: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 2187FB: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 2187FF: mov dword ptr [esp + 0x24], 4 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x4u);
    /* 218807: mov dword ptr [esp + 0x28], 0x75736574 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x75736574u);
    /* 21880F: mov dword ptr [esp + 0x2c], ebp */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 218813: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 218817: lea esi, [ebx + 0x110c] */
    esi = (ebx + 0x110Cu);
    /* 21881D: mov edi, 0x20 */
    edi = 0x20u;
L_218822: ;
    /* 218822: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 218826: cmp dword ptr [esi - 4], eax */
    (void)lf_sub(&fl, U32((esi + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218829: jne 0x21883a */
    if (CC_NE(fl)) goto L_21883A;
    /* 21882B: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 21882E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21882F: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 218833: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218834: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218835: call dword ptr [esi] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((esi), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 218837: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21883A: ;
    /* 21883A: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21883D: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21883E: jne 0x218822 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_218822; }
L_218840: ;
    /* 218840: cmp dword ptr [esp + 0x14], 0x2b75736d */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x2B75736Du, 0xFFFFFFFFu, 0x80000000u);
    /* 218848: jne 0x218a0b */
    if (CC_NE(fl)) goto L_218A0B;
    /* 21884E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 218852: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 218854: push 0x3703d4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703D4u;
    /* 218859: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21885A: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21885F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218862: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218863: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218868: mov esi, eax */
    esi = eax;
    /* 21886A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21886D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21886F: jl 0x218a0b */
    if (CC_L(fl)) goto L_218A0B;
    /* 218875: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 218878: jge 0x218a0b */
    if (CC_GE(fl)) goto L_218A0B;
    /* 21887E: lea ecx, [esi + esi*4] */
    ecx = (esi + esi * 4);
    /* 218881: mov eax, dword ptr [ebx + ecx*4 + 0x103c] */
    eax = U32((ebx + ecx * 4 + 0x103Cu), 0);
    /* 218888: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21888A: lea edi, [ebx + ecx*4 + 0x103c] */
    edi = (ebx + ecx * 4 + 0x103Cu);
    /* 218891: je 0x218a0b */
    if (CC_E(fl)) goto L_218A0B;
    /* 218897: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 21889B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21889D: push 0x3703e4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703E4u;
    /* 2188A2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2188A3: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2188A8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2188AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2188AC: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2188B1: mov ebp, eax */
    ebp = eax;
    /* 2188B3: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2188B7: push 0x3b19b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B8u;
    /* 2188BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2188BD: mov dword ptr [esp + 0x28], ebp */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebp);
    /* 2188C1: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2188C6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2188C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2188CB: je 0x2189d2 */
    if (CC_E(fl)) goto L_2189D2;
    /* 2188D1: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 2188D3: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 2188D8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2188DA: mov ebp, eax */
    ebp = eax;
    /* 2188DC: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2188E0: mov edx, ebp */
    edx = ebp;
    /* 2188E2: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 2188E4: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 2188E7: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 2188EA: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 2188ED: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 2188F0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2188F3: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 2188F6: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 2188FB: mov dword ptr [edx + 0x18], ecx */
    U32((edx + 0x18u), 0) = (uint32_t)(ecx);
    /* 2188FE: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 218900: lea ecx, [ebp + 4] */
    ecx = (ebp + 0x4u);
    /* 218903: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218904: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 218907: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 21890B: push 0x3b19b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B8u;
    /* 218910: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218911: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218916: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218919: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21891A: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21891F: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 218923: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 218926: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 218928: push 0x3ac7b4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC7B4u;
    /* 21892D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21892E: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218933: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218936: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218937: call 0x2141a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002141A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21893C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21893F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 218941: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 218944: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 218948: push 0x3b17f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B17F8u;
    /* 21894D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21894E: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218953: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218956: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218957: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21895C: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 21895F: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 218962: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 218964: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218965: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218966: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21896B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21896E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218970: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 218974: lea ecx, [esi + esi*4 + 0x410] */
    ecx = (esi + esi * 4 + 0x410u);
    /* 21897B: je 0x2189b9 */
    if (CC_E(fl)) goto L_2189B9;
    /* 21897D: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 218981: lea eax, [ebx + ecx*4] */
    eax = (ebx + ecx * 4);
    /* 218984: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 218988: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 21898A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21898B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21898C: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218991: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 218995: mov edi, eax */
    edi = eax;
    /* 218997: mov ecx, 7 */
    ecx = 0x7u;
    /* 21899C: mov esi, ebp */
    esi = ebp;
    /* 21899E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2189A0: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 2189A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189A5: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 2189A7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189A9: call 0x21c4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C4E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2189AE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189AF: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 2189B4: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2189B7: jmp 0x218a0b */
    goto L_218A0B;
L_2189B9: ;
    /* 2189B9: mov edx, dword ptr [ebx + ecx*4] */
    edx = U32((ebx + ecx * 4), 0);
    /* 2189BC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189BD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189BE: call 0x21c470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C470)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2189C3: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 2189C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189C6: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 2189C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189CA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189CB: call 0x2224e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002224E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2189D0: jmp 0x218a08 */
    goto L_218A08;
L_2189D2: ;
    /* 2189D2: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 2189D4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189D5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189D6: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2189DB: mov ebp, eax */
    ebp = eax;
    /* 2189DD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2189E0: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2189E2: je 0x218a0b */
    if (CC_E(fl)) goto L_218A0B;
    /* 2189E4: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2189E8: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 2189EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189EC: call 0x222590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222590)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2189F1: lea edx, [esi + esi*4 + 0x410] */
    edx = (esi + esi * 4 + 0x410u);
    /* 2189F8: mov eax, dword ptr [ebx + edx*4] */
    eax = U32((ebx + edx * 4), 0);
    /* 2189FB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2189FD: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218A02: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218A03: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
L_218A08: ;
    /* 218A08: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_218A0B: ;
    /* 218A0B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 218A0F: cmp ecx, 0x2b726e6b */
    (void)lf_sub(&fl, ecx, 0x2B726E6Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 218A15: jne 0x218bc9 */
    if (CC_NE(fl)) goto L_218BC9;
    /* 218A1B: mov eax, dword ptr [ebx + 0xf88] */
    eax = U32((ebx + 0xF88u), 0);
    /* 218A21: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218A23: je 0x219286 */
    if (CC_E(fl)) goto L_219286;
    /* 218A29: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 218A2D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 218A2F: push 0x3703d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703D0u;
    /* 218A34: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218A35: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218A3A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218A3D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218A3E: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218A43: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218A46: cmp eax, -2 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 218A49: jne 0x218a8d */
    if (CC_NE(fl)) goto L_218A8D;
    /* 218A4B: mov edx, dword ptr [ebx + 0xf88] */
    edx = U32((ebx + 0xF88u), 0);
    /* 218A51: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218A52: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    /* 218A57: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 218A5A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218A5C: je 0x218bc9 */
    if (CC_E(fl)) goto L_218BC9;
L_218A62: ;
    /* 218A62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218A63: mov eax, dword ptr [ebx + 0xf8c] */
    eax = U32((ebx + 0xF8Cu), 0);
    /* 218A69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218A6A: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218A6F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218A70: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 218A75: mov ecx, dword ptr [ebx + 0xf88] */
    ecx = U32((ebx + 0xF88u), 0);
    /* 218A7B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218A7C: call 0x2222d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002222D0)(P_U32(esp, 0));
    /* 218A81: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 218A84: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218A86: jne 0x218a62 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_218A62; }
    /* 218A88: jmp 0x218bc9 */
    goto L_218BC9;
L_218A8D: ;
    /* 218A8D: push 0xa0 */
    esp -= 4;
    P_U32(esp, 0) = 0xA0u;
    /* 218A92: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 218A97: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 218A9A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 218A9C: mov ebp, eax */
    ebp = eax;
    /* 218A9E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218A9F: mov dword ptr [ebp + 4], edi */
    U32((ebp + 0x4u), 0) = (uint32_t)(edi);
    /* 218AA2: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 218AA5: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 218AA9: push 0x35c230 */
    esp -= 4;
    P_U32(esp, 0) = 0x35C230u;
    /* 218AAE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218AAF: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218AB4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218AB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218AB8: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218ABD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218AC0: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 218AC5: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 218AC7: lea esi, [ebp + 0xc] */
    esi = (ebp + 0xCu);
    /* 218ACA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218ACB: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 218ACE: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 218AD2: push 0x3b19b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B8u;
    /* 218AD7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218AD8: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218ADD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218AE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218AE1: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 218AE6: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 218AEA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 218AED: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 218AF2: push 0x84 */
    esp -= 4;
    P_U32(esp, 0) = 0x84u;
    /* 218AF7: lea ecx, [ebp + 0x1c] */
    ecx = (ebp + 0x1Cu);
    /* 218AFA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218AFB: push 0x3703d4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703D4u;
    /* 218B00: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B01: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218B06: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218B09: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B0A: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 218B0F: mov eax, dword ptr [ebx + 0xf88] */
    eax = U32((ebx + 0xF88u), 0);
    /* 218B15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B17: call 0x222430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222430)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218B1C: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 218B1F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 218B21: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 218B25: jne 0x218b50 */
    if (CC_NE(fl)) goto L_218B50;
    /* 218B27: cmp dword ptr [ebp], edi */
    (void)lf_sub(&fl, U32((ebp), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 218B2A: jle 0x218bc0 */
    if (CC_LE(fl)) goto L_218BC0;
    /* 218B30: mov ecx, dword ptr [ebx + 0xf8c] */
    ecx = U32((ebx + 0xF8Cu), 0);
    /* 218B36: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B37: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B38: call 0x21c470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C470)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218B3D: mov edx, dword ptr [ebx + 0xf88] */
    edx = U32((ebx + 0xF88u), 0);
    /* 218B43: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B44: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B45: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B46: call 0x2223c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002223C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 218B4B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 218B4E: jmp 0x218bc9 */
    goto L_218BC9;
L_218B50: ;
    /* 218B50: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 218B53: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 218B55: jle 0x218b90 */
    if (CC_LE(fl)) goto L_218B90;
    /* 218B57: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 218B5B: mov ecx, dword ptr [ebx + 0xf8c] */
    ecx = U32((ebx + 0xF8Cu), 0);
    /* 218B61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B62: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B63: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218B68: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 218B6C: mov edi, eax */
    edi = eax;
    /* 218B6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B6F: mov ecx, 0x28 */
    ecx = 0x28u;
    /* 218B74: mov esi, ebp */
    esi = ebp;
    /* 218B76: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 218B78: mov eax, dword ptr [ebx + 0xf8c] */
    eax = U32((ebx + 0xF8Cu), 0);
    /* 218B7E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B7F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B80: call 0x21c4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C4E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 218B85: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B86: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 218B8B: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 218B8E: jmp 0x218bc9 */
    goto L_218BC9;
L_218B90: ;
    /* 218B90: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 218B93: jge 0x218bc0 */
    if (CC_GE(fl)) goto L_218BC0;
    /* 218B95: mov ecx, dword ptr [ebx + 0xf88] */
    ecx = U32((ebx + 0xF88u), 0);
    /* 218B9B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B9C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218B9D: call 0x222480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222480)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218BA2: mov edx, dword ptr [ebx + 0xf8c] */
    edx = U32((ebx + 0xF8Cu), 0);
    /* 218BA8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218BA9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218BAA: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218BAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218BB0: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 218BB5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218BB6: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 218BBB: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 218BBE: jmp 0x218bc9 */
    goto L_218BC9;
L_218BC0: ;
    /* 218BC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218BC1: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 218BC6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_218BC9: ;
    /* 218BC9: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 218BCD: cmp ecx, 0x2b736e70 */
    (void)lf_sub(&fl, ecx, 0x2B736E70u, 0xFFFFFFFFu, 0x80000000u);
    /* 218BD3: jne 0x218d80 */
    if (CC_NE(fl)) goto L_218D80;
    /* 218BD9: mov eax, dword ptr [ebx + 0x10fc] */
    eax = U32((ebx + 0x10FCu), 0);
    /* 218BDF: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 218BE2: jl 0x219286 */
    if (CC_L(fl)) goto L_219286;
    /* 218BE8: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 218BEB: jg 0x219286 */
    if (CC_G(fl)) goto L_219286;
    /* 218BF1: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 218BF4: mov edx, dword ptr [ebx + eax*4 + 0xf60] */
    edx = U32((ebx + eax * 4 + 0xF60u), 0);
    /* 218BFB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 218BFD: je 0x219286 */
    if (CC_E(fl)) goto L_219286;
    /* 218C03: push 0xa0 */
    esp -= 4;
    P_U32(esp, 0) = 0xA0u;
    /* 218C08: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 218C0D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 218C11: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 218C14: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 218C16: push 0x35c238 */
    esp -= 4;
    P_U32(esp, 0) = 0x35C238u;
    /* 218C1B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218C1C: mov ebp, eax */
    ebp = eax;
    /* 218C1E: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218C23: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218C26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218C27: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218C2C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218C2F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 218C31: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 218C34: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 218C38: push 0x35c240 */
    esp -= 4;
    P_U32(esp, 0) = 0x35C240u;
    /* 218C3D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218C3E: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218C43: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218C46: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218C47: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218C4C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218C4F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 218C51: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 218C54: mov dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x0u);
    /* 218C5B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 218C5F: push 0x3703d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703D8u;
    /* 218C64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218C65: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218C6A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218C6D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218C6E: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218C73: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218C76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218C78: je 0x218c7e */
    if (CC_E(fl)) goto L_218C7E;
    /* 218C7A: or dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
L_218C7E: ;
    /* 218C7E: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 218C82: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 218C87: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 218C89: lea esi, [ebp + 0xc] */
    esi = (ebp + 0xCu);
    /* 218C8C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218C8D: push 0x3b19b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B8u;
    /* 218C92: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218C93: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218C98: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218C9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218C9C: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 218CA1: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 218CA5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 218CA8: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 218CAD: push 0x84 */
    esp -= 4;
    P_U32(esp, 0) = 0x84u;
    /* 218CB2: lea edx, [ebp + 0x1c] */
    edx = (ebp + 0x1Cu);
    /* 218CB5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218CB6: push 0x3703d4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703D4u;
    /* 218CBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218CBC: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218CC1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218CC4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218CC5: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 218CCA: lea ecx, [ebx + 0xd60] */
    ecx = (ebx + 0xD60u);
    /* 218CD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218CD1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218CD2: call 0x223210 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u)fn_00223210)(P_U32(esp, 0), P_U32(esp, 4));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 218CD7: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 218CDA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218CDC: jne 0x218ce2 */
    if (CC_NE(fl)) goto L_218CE2;
    /* 218CDE: or dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
L_218CE2: ;
    /* 218CE2: mov eax, dword ptr [ebx + 0x10fc] */
    eax = U32((ebx + 0x10FCu), 0);
    /* 218CE8: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 218CEB: mov eax, dword ptr [ebx + edx*4 + 0xf60] */
    eax = U32((ebx + edx * 4 + 0xF60u), 0);
    /* 218CF2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218CF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218CF4: call 0x222430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222430)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218CF9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218CFC: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 218D00: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218D02: mov eax, dword ptr [ebx + 0x10fc] */
    eax = U32((ebx + 0x10FCu), 0);
    /* 218D08: jne 0x218d39 */
    if (CC_NE(fl)) goto L_218D39;
    /* 218D0A: add eax, 0xc5 */
    eax = lf_add(&fl, eax, 0xC5u, 0xFFFFFFFFu, 0x80000000u);
    /* 218D0F: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 218D12: mov edx, dword ptr [ebx + ecx*4] */
    edx = U32((ebx + ecx * 4), 0);
    /* 218D15: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218D16: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218D17: call 0x21c470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C470)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218D1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218D1D: mov eax, dword ptr [ebx + 0x10fc] */
    eax = U32((ebx + 0x10FCu), 0);
    /* 218D23: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 218D26: mov ecx, dword ptr [ebx + eax*4 + 0xf60] */
    ecx = U32((ebx + eax * 4 + 0xF60u), 0);
    /* 218D2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218D2E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218D2F: call 0x2223c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002223C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 218D34: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 218D37: jmp 0x218d80 */
    goto L_218D80;
L_218D39: ;
    /* 218D39: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 218D3D: add eax, 0xc5 */
    eax = lf_add(&fl, eax, 0xC5u, 0xFFFFFFFFu, 0x80000000u);
    /* 218D42: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 218D45: mov ecx, dword ptr [ebx + eax*4] */
    ecx = U32((ebx + eax * 4), 0);
    /* 218D48: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218D49: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218D4A: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218D4F: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 218D53: mov edi, eax */
    edi = eax;
    /* 218D55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218D56: mov ecx, 0x28 */
    ecx = 0x28u;
    /* 218D5B: mov esi, ebp */
    esi = ebp;
    /* 218D5D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 218D5F: mov eax, dword ptr [ebx + 0x10fc] */
    eax = U32((ebx + 0x10FCu), 0);
    /* 218D65: add eax, 0xc5 */
    eax = lf_add(&fl, eax, 0xC5u, 0xFFFFFFFFu, 0x80000000u);
    /* 218D6A: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 218D6D: mov ecx, dword ptr [ebx + eax*4] */
    ecx = U32((ebx + eax * 4), 0);
    /* 218D70: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218D71: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218D72: call 0x21c4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C4E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 218D77: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218D78: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 218D7D: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_218D80: ;
    /* 218D80: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 218D84: cmp ecx, 0x2b61676d */
    (void)lf_sub(&fl, ecx, 0x2B61676Du, 0xFFFFFFFFu, 0x80000000u);
    /* 218D8A: jne 0x218ea4 */
    if (CC_NE(fl)) goto L_218EA4;
    /* 218D90: mov eax, dword ptr [ebx + 0xfc4] */
    eax = U32((ebx + 0xFC4u), 0);
    /* 218D96: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218D98: je 0x219286 */
    if (CC_E(fl)) goto L_219286;
    /* 218D9E: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 218DA2: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 218DA4: push 0x3b195c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B195Cu;
    /* 218DA9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218DAA: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218DAF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218DB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218DB3: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218DB8: mov esi, eax */
    esi = eax;
    /* 218DBA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218DBD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 218DBF: jl 0x218ea4 */
    if (CC_L(fl)) goto L_218EA4;
    /* 218DC5: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 218DC9: push 0x3b196c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B196Cu;
    /* 218DCE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218DCF: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218DD4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218DD7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218DD9: je 0x218e6b */
    if (CC_E(fl)) goto L_218E6B;
    /* 218DDF: push 0x4e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4E0u;
    /* 218DE4: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 218DE9: mov ebp, eax */
    ebp = eax;
    /* 218DEB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218DED: mov ecx, 0x138 */
    ecx = 0x138u;
    /* 218DF2: mov edi, ebp */
    edi = ebp;
    /* 218DF4: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 218DF6: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 218DFA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218DFB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218DFC: call 0x216bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216BC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218E01: mov edx, dword ptr [ebx + 0xfc4] */
    edx = U32((ebx + 0xFC4u), 0);
    /* 218E07: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E08: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E09: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218E0E: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 218E11: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218E13: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 218E17: je 0x218e4e */
    if (CC_E(fl)) goto L_218E4E;
    /* 218E19: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E1A: mov eax, dword ptr [ebx + 0xfc8] */
    eax = U32((ebx + 0xFC8u), 0);
    /* 218E20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E21: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218E26: mov edi, eax */
    edi = eax;
    /* 218E28: mov ecx, 0x138 */
    ecx = 0x138u;
    /* 218E2D: mov esi, ebp */
    esi = ebp;
    /* 218E2F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 218E31: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 218E35: mov edx, dword ptr [ebx + 0xfc8] */
    edx = U32((ebx + 0xFC8u), 0);
    /* 218E3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E3C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E3D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E3E: call 0x21c4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C4E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 218E43: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E44: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 218E49: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 218E4C: jmp 0x218ea4 */
    goto L_218EA4;
L_218E4E: ;
    /* 218E4E: mov eax, dword ptr [ebx + 0xfc8] */
    eax = U32((ebx + 0xFC8u), 0);
    /* 218E54: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E56: call 0x21c470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C470)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218E5B: mov ecx, dword ptr [ebx + 0xfc4] */
    ecx = U32((ebx + 0xFC4u), 0);
    /* 218E61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E63: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E64: call 0x2224e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002224E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 218E69: jmp 0x218ea1 */
    goto L_218EA1;
L_218E6B: ;
    /* 218E6B: mov edx, dword ptr [ebx + 0xfc4] */
    edx = U32((ebx + 0xFC4u), 0);
    /* 218E71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E72: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E73: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218E78: mov edi, eax */
    edi = eax;
    /* 218E7A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218E7D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 218E7F: je 0x218ea4 */
    if (CC_E(fl)) goto L_218EA4;
    /* 218E81: mov eax, dword ptr [ebx + 0xfc4] */
    eax = U32((ebx + 0xFC4u), 0);
    /* 218E87: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E88: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E89: call 0x222590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222590)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218E8E: mov ecx, dword ptr [ebx + 0xfc8] */
    ecx = U32((ebx + 0xFC8u), 0);
    /* 218E94: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E95: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E96: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218E9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218E9C: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
L_218EA1: ;
    /* 218EA1: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_218EA4: ;
    /* 218EA4: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 218EA8: cmp ecx, 0x2b67616d */
    (void)lf_sub(&fl, ecx, 0x2B67616Du, 0xFFFFFFFFu, 0x80000000u);
    /* 218EAE: jne 0x218fc3 */
    if (CC_NE(fl)) goto L_218FC3;
    /* 218EB4: mov eax, dword ptr [ebx + 0xfb0] */
    eax = U32((ebx + 0xFB0u), 0);
    /* 218EBA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218EBC: je 0x219286 */
    if (CC_E(fl)) goto L_219286;
    /* 218EC2: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 218EC6: push 0x3b196c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B196Cu;
    /* 218ECB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218ECC: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218ED1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218ED4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218ED6: je 0x218f6e */
    if (CC_E(fl)) goto L_218F6E;
    /* 218EDC: push 0x4e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4E0u;
    /* 218EE1: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 218EE6: mov ebp, eax */
    ebp = eax;
    /* 218EE8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218EEA: mov ecx, 0x138 */
    ecx = 0x138u;
    /* 218EEF: mov edi, ebp */
    edi = ebp;
    /* 218EF1: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 218EF3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 218EF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218EF8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218EF9: call 0x216bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216BC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218EFE: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 218F01: mov edx, dword ptr [ebx + 0xfb0] */
    edx = U32((ebx + 0xFB0u), 0);
    /* 218F07: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F08: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F09: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218F0E: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 218F11: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 218F13: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 218F17: je 0x218f4e */
    if (CC_E(fl)) goto L_218F4E;
    /* 218F19: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F1A: mov eax, dword ptr [ebx + 0xfb4] */
    eax = U32((ebx + 0xFB4u), 0);
    /* 218F20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F21: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218F26: mov edi, eax */
    edi = eax;
    /* 218F28: mov ecx, 0x138 */
    ecx = 0x138u;
    /* 218F2D: mov esi, ebp */
    esi = ebp;
    /* 218F2F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 218F31: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 218F35: mov edx, dword ptr [ebx + 0xfb4] */
    edx = U32((ebx + 0xFB4u), 0);
    /* 218F3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F3C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F3D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F3E: call 0x21c4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021C4E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 218F43: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F44: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 218F49: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 218F4C: jmp 0x218fc3 */
    goto L_218FC3;
L_218F4E: ;
    /* 218F4E: mov eax, dword ptr [ebx + 0xfb4] */
    eax = U32((ebx + 0xFB4u), 0);
    /* 218F54: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F56: call 0x21c470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C470)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218F5B: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 218F5E: mov edx, dword ptr [ebx + 0xfb0] */
    edx = U32((ebx + 0xFB0u), 0);
    /* 218F64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F65: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F66: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F67: call 0x2224e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002224E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 218F6C: jmp 0x218fc0 */
    goto L_218FC0;
L_218F6E: ;
    /* 218F6E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 218F72: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 218F74: push 0x3b195c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B195Cu;
    /* 218F79: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F7A: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218F7F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218F82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F83: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218F88: mov ecx, dword ptr [ebx + 0xfb0] */
    ecx = U32((ebx + 0xFB0u), 0);
    /* 218F8E: mov esi, eax */
    esi = eax;
    /* 218F90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218F92: call 0x222550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218F97: mov edi, eax */
    edi = eax;
    /* 218F99: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 218F9C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 218F9E: je 0x218fc3 */
    if (CC_E(fl)) goto L_218FC3;
    /* 218FA0: mov edx, dword ptr [ebx + 0xfb0] */
    edx = U32((ebx + 0xFB0u), 0);
    /* 218FA6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218FA7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218FA8: call 0x222590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222590)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218FAD: mov eax, dword ptr [ebx + 0xfb4] */
    eax = U32((ebx + 0xFB4u), 0);
    /* 218FB3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218FB4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218FB5: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218FBA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218FBB: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
L_218FC0: ;
    /* 218FC0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_218FC3: ;
    /* 218FC3: cmp dword ptr [esp + 0x14], 0x2b737374 */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), 0x2B737374u, 0xFFFFFFFFu, 0x80000000u);
    /* 218FCB: jne 0x21911e */
    if (CC_NE(fl)) goto L_21911E;
    /* 218FD1: mov ecx, dword ptr [ebx + 0x15a0] */
    ecx = U32((ebx + 0x15A0u), 0);
    /* 218FD7: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 218FDB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218FDC: push 0x3704f4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3704F4u;
    /* 218FE1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218FE2: mov dword ptr [ebx + 0x159c], 1 */
    U32((ebx + 0x159Cu), 0) = (uint32_t)(0x1u);
    /* 218FEC: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218FF1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 218FF4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 218FF5: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 218FFA: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 218FFE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 219001: mov dword ptr [ebx + 0x15a0], eax */
    U32((ebx + 0x15A0u), 0) = (uint32_t)(eax);
    /* 219007: mov eax, dword ptr [ebx + 0x15a4] */
    eax = U32((ebx + 0x15A4u), 0);
    /* 21900D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21900E: push 0x3704f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3704F0u;
    /* 219013: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219014: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 219019: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21901C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21901D: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 219022: mov edx, dword ptr [ebx + 0x15a8] */
    edx = U32((ebx + 0x15A8u), 0);
    /* 219028: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21902B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21902C: mov dword ptr [ebx + 0x15a4], eax */
    U32((ebx + 0x15A4u), 0) = (uint32_t)(eax);
    /* 219032: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 219036: push 0x3704ec */
    esp -= 4;
    P_U32(esp, 0) = 0x3704ECu;
    /* 21903B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21903C: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 219041: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 219044: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219045: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21904A: mov ecx, dword ptr [ebx + 0x15ac] */
    ecx = U32((ebx + 0x15ACu), 0);
    /* 219050: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 219054: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 219057: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219058: push 0x3704e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3704E8u;
    /* 21905D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21905E: mov dword ptr [ebx + 0x15a8], eax */
    U32((ebx + 0x15A8u), 0) = (uint32_t)(eax);
    /* 219064: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 219069: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21906C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21906D: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 219072: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 219076: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 219079: mov dword ptr [ebx + 0x15ac], eax */
    U32((ebx + 0x15ACu), 0) = (uint32_t)(eax);
    /* 21907F: mov eax, dword ptr [ebx + 0x15b0] */
    eax = U32((ebx + 0x15B0u), 0);
    /* 219085: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219086: push 0x3704e4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3704E4u;
    /* 21908B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21908C: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 219091: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 219094: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219095: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21909A: mov edx, dword ptr [ebx + 0x15b4] */
    edx = U32((ebx + 0x15B4u), 0);
    /* 2190A0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2190A3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2190A4: mov dword ptr [ebx + 0x15b0], eax */
    U32((ebx + 0x15B0u), 0) = (uint32_t)(eax);
    /* 2190AA: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2190AE: push 0x3704e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3704E0u;
    /* 2190B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2190B4: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2190B9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2190BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2190BD: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2190C2: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2190C6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2190C9: mov dword ptr [ebx + 0x15b4], eax */
    U32((ebx + 0x15B4u), 0) = (uint32_t)(eax);
    /* 2190CF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2190D1: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 2190D5: mov dword ptr [esp + 0x24], 4 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x4u);
    /* 2190DD: mov dword ptr [esp + 0x28], 0x73746174 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x73746174u);
    /* 2190E5: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2190E9: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 2190ED: lea esi, [ebx + 0x110c] */
    esi = (ebx + 0x110Cu);
    /* 2190F3: mov edi, 0x20 */
    edi = 0x20u;
    /* 2190F8: jmp 0x219100 */
    goto L_219100;
L_219100: ;
    /* 219100: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 219104: cmp dword ptr [esi - 4], edx */
    (void)lf_sub(&fl, U32((esi + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 219107: jne 0x219118 */
    if (CC_NE(fl)) goto L_219118;
    /* 219109: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 21910C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21910D: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 219111: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219112: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219113: call dword ptr [esi] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((esi), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 219115: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_219118: ;
    /* 219118: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21911B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21911C: jne 0x219100 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219100; }
L_21911E: ;
    /* 21911E: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 219122: cmp eax, 0x6d6f7665 */
    (void)lf_sub(&fl, eax, 0x6D6F7665u, 0xFFFFFFFFu, 0x80000000u);
    /* 219127: je 0x219134 */
    if (CC_E(fl)) goto L_219134;
    /* 219129: cmp eax, 0x726f6f6d */
    (void)lf_sub(&fl, eax, 0x726F6F6Du, 0xFFFFFFFFu, 0x80000000u);
    /* 21912E: jne 0x219225 */
    if (CC_NE(fl)) goto L_219225;
L_219134: ;
    /* 219134: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 219138: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21913A: jne 0x219225 */
    if (CC_NE(fl)) goto L_219225;
    /* 219140: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 219144: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 219146: push 0x3704d8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3704D8u;
    /* 21914B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21914C: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 219151: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 219154: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219155: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21915A: mov esi, eax */
    esi = eax;
    /* 21915C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21915F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 219161: jl 0x219188 */
    if (CC_L(fl)) goto L_219188;
    /* 219163: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 219167: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 219169: push 0x3704d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3704D0u;
    /* 21916E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21916F: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 219174: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 219177: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219178: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21917D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21917E: mov ecx, esi */
    ecx = esi;
    /* 219180: call 0x215f60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215F60)(ebx, P_U32(esp, 0));
    /* 219185: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_219188: ;
    /* 219188: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 21918C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21918E: push 0x3b195c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B195Cu;
    /* 219193: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219194: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 219199: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21919C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21919D: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2191A2: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 2191A6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2191A9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2191AB: push 0x3b1820 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1820u;
    /* 2191B0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2191B1: mov esi, eax */
    esi = eax;
    /* 2191B3: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2191B8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2191BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2191BC: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2191C1: mov edi, eax */
    edi = eax;
    /* 2191C3: mov eax, dword ptr [ebx + 0xf08] */
    eax = U32((ebx + 0xF08u), 0);
    /* 2191C9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2191CC: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2191CE: je 0x219225 */
    if (CC_E(fl)) goto L_219225;
    /* 2191D0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2191D4: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 2191D9: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 2191DB: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 2191DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2191E0: push 0x3b196c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B196Cu;
    /* 2191E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2191E6: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2191EB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2191EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2191EF: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2191F4: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 2191F8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2191FB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2191FD: push 0x3704c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3704C8u;
    /* 219202: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219203: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 219208: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21920B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21920C: call 0x2141a0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u)fn_002141A0)(P_U32(esp, 0), P_U32(esp, 4));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    /* 219211: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219212: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 219216: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219217: mov eax, edi */
    eax = edi;
    /* 219219: mov ecx, esi */
    ecx = esi;
    /* 21921B: mov edx, ebx */
    edx = ebx;
    /* 21921D: call 0x2162c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002162C0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    /* 219222: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_219225: ;
    /* 219225: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 219229: cmp ecx, 0x2b627564 */
    (void)lf_sub(&fl, ecx, 0x2B627564u, 0xFFFFFFFFu, 0x80000000u);
    /* 21922F: jne 0x219286 */
    if (CC_NE(fl)) goto L_219286;
    /* 219231: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 219235: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 219239: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 219241: mov dword ptr [esp + 0x24], 4 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x4u);
    /* 219249: mov dword ptr [esp + 0x28], 0x62756464 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x62756464u);
    /* 219251: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 219255: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 219259: lea esi, [ebx + 0x110c] */
    esi = (ebx + 0x110Cu);
    /* 21925F: mov edi, 0x20 */
    edi = 0x20u;
L_219264: ;
    /* 219264: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 219268: cmp dword ptr [esi - 4], eax */
    (void)lf_sub(&fl, U32((esi + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21926B: jne 0x21927c */
    if (CC_NE(fl)) goto L_21927C;
    /* 21926D: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 219270: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219271: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 219275: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219276: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219277: call dword ptr [esi] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((esi), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 219279: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21927C: ;
    /* 21927C: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21927F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 219280: jne 0x219264 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_219264; }
    /* 219282: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_219286: ;
    /* 219286: mov eax, ecx */
    eax = ecx;
    /* 219288: and eax, 0xff000000 */
    eax = lf_logic(&fl, eax & 0xFF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21928D: cmp eax, 0x24000000 */
    (void)lf_sub(&fl, eax, 0x24000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 219292: jne 0x2192e1 */
    if (CC_NE(fl)) goto L_2192E1;
    /* 219294: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 219298: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 21929C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 2192A0: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 2192A8: mov dword ptr [esp + 0x24], 4 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x4u);
    /* 2192B0: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 2192B4: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 2192B8: lea esi, [ebx + 0x110c] */
    esi = (ebx + 0x110Cu);
    /* 2192BE: mov edi, 0x20 */
    edi = 0x20u;
L_2192C3: ;
    /* 2192C3: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 2192C7: cmp dword ptr [esi - 4], eax */
    (void)lf_sub(&fl, U32((esi + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2192CA: jne 0x2192db */
    if (CC_NE(fl)) goto L_2192DB;
    /* 2192CC: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 2192CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2192D0: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 2192D4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2192D5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2192D6: call dword ptr [esi] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((esi), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2192D8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2192DB: ;
    /* 2192DB: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2192DE: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2192DF: jne 0x2192c3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2192C3; }
L_2192E1: ;
    /* 2192E1: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 2192E3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2192E5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2192E7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2192E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2192EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2192EC: call 0x2220d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002220D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2192F1: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 2192F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2192F6: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 2192F8: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 2192FC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2192FD: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 219301: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219302: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219303: call 0x222010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222010)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 219308: mov ebp, eax */
    ebp = eax;
    /* 21930A: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 21930D: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21930F: jge 0x2178d0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_2178D0; }
L_219315: ;
    /* 219315: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
L_219319: ;
    /* 219319: call 0x216010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00216010)(ebx);
    /* 21931E: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 219321: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 219323: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 219325: je 0x21934d */
    if (CC_E(fl)) goto L_21934D;
    /* 219327: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219329: jb 0x21934d */
    if (CC_B(fl)) goto L_21934D;
    /* 21932B: mov eax, dword ptr [ebx + 0x10a4] */
    eax = U32((ebx + 0x10A4u), 0);
    /* 219331: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 219334: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219335: push 0x216260 */
    esp -= 4;
    P_U32(esp, 0) = 0x216260u;
    /* 21933A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21933B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21933C: call 0x222ba0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222BA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 219341: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 219344: add edi, 0x7530 */
    edi = lf_add(&fl, edi, 0x7530u, 0xFFFFFFFFu, 0x80000000u);
    /* 21934A: mov dword ptr [ebx + 0x14], edi */
    U32((ebx + 0x14u), 0) = (uint32_t)(edi);
L_21934D: ;
    /* 21934D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21934E: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 219352: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 219356: mov dword ptr [esp + 0x28], 5 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x5u);
    /* 21935E: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 219362: mov dword ptr [esp + 0x30], esi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(esi);
    /* 219366: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 21936A: call 0x215fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215FD0)(P_U32(esp, 0), edi);
    /* 21936F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_219372: ;
    /* 219372: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 219373: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_219374: ;
    /* 219374: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 219375: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219376: add esp, 0x3ac */
    esp = lf_add(&fl, esp, 0x3ACu, 0xFFFFFFFFu, 0x80000000u);
    /* 21937C: ret  */
    goto Lret;
L_21937D: ;
    /* 21937D: mov eax, ebx */
    eax = ebx;
    /* 21937F: mov dword ptr [ebx + 8], 0x636f6e6e */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x636F6E6Eu);
    /* 219386: call 0x2162a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002162A0)(eax);
    /* 21938B: mov edx, dword ptr [ebx + 0x10a0] */
    edx = U32((ebx + 0x10A0u), 0);
    /* 219391: mov eax, dword ptr [ebx + 0x10a4] */
    eax = U32((ebx + 0x10A4u), 0);
    /* 219397: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 219399: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21939A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21939B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21939C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21939D: call 0x222140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222140)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2193A2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2193A5: jmp 0x219315 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_219315; }
L_2193AA: ;
    /* 2193AA: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 2193AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2193AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2193AE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2193AF: call 0x221980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00221980)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2193B4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2193B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2193B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2193B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2193BA: mov dword ptr [ebx + 8], 0x696e6974 */
    U32((ebx + 0x8u), 0) = (uint32_t)(0x696E6974u);
    /* 2193C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2193C2: add esp, 0x3ac */
    esp = lf_add(&fl, esp, 0x3ACu, 0xFFFFFFFFu, 0x80000000u);
    /* 2193C8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
