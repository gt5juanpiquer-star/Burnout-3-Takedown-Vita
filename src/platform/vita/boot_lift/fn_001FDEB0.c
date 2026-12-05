// @difftest ret=void calls=fn_001FDE10:s0,s1|fn_001FEF30:s0|fn_002003C0:s0|fn_002004E0:s0,s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x001FDEB0 — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002003C0(uint32_t p);
extern uint32_t fn_002004E0(uint32_t a, int32_t n);
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_001FDEB0(void)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    U32(esp, 0) = 0;
L_1FDEB0: ;
    /* 1FDEB0: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1FDEB2: push 0x7644d0 */
    esp -= 4;
    U32(esp, 0) = 0x7644D0u;
    /* 1FDEB7: mov dword ptr [0x41c870], 1 */
    U32(0x0041C870u, 0) = (uint32_t)(0x1u);
    /* 1FDEC1: call 0x2004e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002004E0)(U32(esp, 0), U32(esp, 4));
    /* 1FDEC6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDEC9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDECB: je 0x1fdeeb */
    if (CC_E(fl)) goto L_1FDEEB;
    /* 1FDECD: lea ecx, [ecx] */
    ecx = (ecx);
L_1FDED0: ;
    /* 1FDED0: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1FDED2: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FDED3: call 0x1fde10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FDE10)(U32(esp, 0), U32(esp, 4));
    /* 1FDED8: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1FDEDA: push 0x7644d0 */
    esp -= 4;
    U32(esp, 0) = 0x7644D0u;
    /* 1FDEDF: call 0x2004e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002004E0)(U32(esp, 0), U32(esp, 4));
    /* 1FDEE4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDEE7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDEE9: jne 0x1fded0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FDED0; }
L_1FDEEB: ;
    /* 1FDEEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FDEEC: push 0x7644d0 */
    esp -= 4;
    U32(esp, 0) = 0x7644D0u;
    /* 1FDEF1: call 0x2003c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_002003C0)(U32(esp, 0));
    /* 1FDEF6: push 0x41c87c */
    esp -= 4;
    U32(esp, 0) = 0x41C87Cu;
    /* 1FDEFB: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(U32(esp, 0));
    /* 1FDF00: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDF03: mov esi, 0x3c2208 */
    esi = 0x3C2208u;
    /* 1FDF08: jmp 0x1fdf10 */
    goto L_1FDF10;
L_1FDF10: ;
    /* 1FDF10: mov eax, dword ptr [esi - 8] */
    eax = U32((esi + 0xFFFFFFF8u), 0);
    /* 1FDF13: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1FDF14: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001FEF30)(U32(esp, 0));
    /* 1FDF19: sub esi, 8 */
    esi = lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDF1C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDF1F: cmp esi, 0x3c21e0 */
    (void)lf_sub(&fl, esi, 0x3C21E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FDF25: ja 0x1fdf10 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_1FDF10; }
    /* 1FDF27: mov dword ptr [0x41c8e8], 0 */
    U32(0x0041C8E8u, 0) = (uint32_t)(0x0u);
    /* 1FDF31: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FDF32: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
