/* 0x00215B40 — elevado automáticamente de 79 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_002158E0(void);
extern void fn_00215D10(void);
extern void fn_00215DC0(void);
extern void fn_00221600(void);
extern void fn_0031B420(void);
extern void fn_00339BC7(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00215B40(uint32_t a_s0)
{
    XB_COV(5757);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_215B40: ;
    /* 215B40: mov eax, dword ptr [0x41d114] */
    eax = U32(0x0041D114u, 0);
    /* 215B45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215B46: push 0x215370 */
    esp -= 4;
    P_U32(esp, 0) = 0x215370u;
    /* 215B4B: call 0x215d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215D10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 215B50: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 215B53: call 0x215dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00215DC0)();
    /* 215B58: test byte ptr [esp + 4], 2 */
    (void)lf_logic(&fl, P_U8((esp + 0x4u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 215B5D: jne 0x215b73 */
    if (CC_NE(fl)) goto L_215B73;
    /* 215B5F: call 0x2158e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002158E0)();
    /* 215B64: call 0x31b420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0031B420)();
    /* 215B69: call 0x339bc7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339BC7)();
    /* 215B6E: call 0x221600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00221600)();
L_215B73: ;
    /* 215B73: mov ecx, dword ptr [0x41d114] */
    ecx = U32(0x0041D114u, 0);
    /* 215B79: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215B7A: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 215B7F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 215B82: mov dword ptr [0x41d114], 0 */
    U32(0x0041D114u, 0) = (uint32_t)(0x0u);
    /* 215B8C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215B8E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
