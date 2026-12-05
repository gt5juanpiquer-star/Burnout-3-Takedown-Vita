/* 0x00215160 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245001(void);
extern void fn_002464C1(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00215160(uint32_t esi)
{
    XB_COV(5748);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_215160: ;
    /* 215160: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 215162: jne 0x215167 */
    if (CC_NE(fl)) goto L_215167;
    /* 215164: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215166: ret  */
    goto Lret;
L_215167: ;
    /* 215167: push 0x36fbb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x36FBB0u;
    /* 21516C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21516D: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 215172: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 215175: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215177: jne 0x21517f */
    if (CC_NE(fl)) goto L_21517F;
    /* 215179: mov eax, 0x45410000 */
    eax = 0x45410000u;
    /* 21517E: ret  */
    goto Lret;
L_21517F: ;
    /* 21517F: push 0x3b16d4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B16D4u;
    /* 215184: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215185: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21518A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21518D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21518F: jne 0x215197 */
    if (CC_NE(fl)) goto L_215197;
    /* 215191: mov eax, 0x45410004 */
    eax = 0x45410004u;
    /* 215196: ret  */
    goto Lret;
L_215197: ;
    /* 215197: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 215199: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21519B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21519C: call 0x2464c1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002464C1)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2151A1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2151A4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
