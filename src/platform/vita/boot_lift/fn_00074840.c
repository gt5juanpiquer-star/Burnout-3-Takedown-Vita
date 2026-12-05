/* 0x00074840 — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008D920(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_u64_v)(void);

uint64_t fn_00074840(uint32_t eax)
{
    XB_COV(1923);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_74840: ;
    /* 74840: mov cl, byte ptr [eax + 8] */
    SET_LO8(ecx, U8((eax + 0x8u), 0));
    /* 74843: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 74845: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 74848: je 0x74862 */
    if (CC_E(fl)) goto L_74862;
    /* 7484A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7484C: jne 0x74853 */
    if (CC_NE(fl)) goto L_74853;
    /* 7484E: jmp 0x8d920 */
    esp += 4;
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_v)fn_0008D920)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp -= 4;
    goto Lret;
L_74853: ;
    /* 74853: mov eax, dword ptr [ecx*8 + 0x39dc28] */
    eax = U32((ecx * 8 + 0x39DC28u), 0);
    /* 7485A: mov edx, dword ptr [ecx*8 + 0x39dc2c] */
    edx = U32((ecx * 8 + 0x39DC2Cu), 0);
    /* 74861: ret  */
    goto Lret;
L_74862: ;
    /* 74862: mov eax, dword ptr [ecx*8 + 0x39dc30] */
    eax = U32((ecx * 8 + 0x39DC30u), 0);
    /* 74869: mov edx, dword ptr [ecx*8 + 0x39dc34] */
    edx = U32((ecx * 8 + 0x39DC34u), 0);
    /* 74870: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
