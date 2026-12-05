/* 0x00170CD0 — elevado automáticamente de 27 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0018E0C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00170CD0(uint32_t ecx)
{
    XB_COV(3478);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_170CD0: ;
    /* 170CD0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170CD1: mov esi, ecx */
    esi = ecx;
    /* 170CD3: mov byte ptr [esi + 0x2410], 0xff */
    U8((esi + 0x2410u), 0) = (uint8_t)(0xFFu);
    /* 170CDA: call 0x18e0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018E0C0)(ecx);
    /* 170CDF: mov dword ptr [esi + 0x2464], 0x18 */
    U32((esi + 0x2464u), 0) = (uint32_t)(0x18u);
    /* 170CE9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 170CEA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
