/* 0x000FC7D0 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011000(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000FC7D0(uint32_t ebx)
{
    XB_COV(2950);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_FC7D0: ;
    /* FC7D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC7D1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC7D2: mov dword ptr [ebx + 0x92a8], 0x3acb84 */
    U32((ebx + 0x92A8u), 0) = (uint32_t)(0x3ACB84u);
    /* FC7DC: mov dword ptr [ebx + 0x937c], 0x3acab0 */
    U32((ebx + 0x937Cu), 0) = (uint32_t)(0x3ACAB0u);
    /* FC7E6: lea esi, [ebx + 0x9a60] */
    esi = (ebx + 0x9A60u);
    /* FC7EC: mov edi, 8 */
    edi = 0x8u;
L_FC7F1: ;
    /* FC7F1: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* FC7F6: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* FC7F8: push 0xc0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0u;
    /* FC7FD: lea eax, [esi + 0x3b70] */
    eax = (esi + 0x3B70u);
    /* FC803: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FC804: mov dword ptr [esi], 0x3acbbc */
    U32((esi), 0) = (uint32_t)(0x3ACBBCu);
    /* FC80A: call 0x11000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* FC80F: add esi, 0x4db0 */
    esi = lf_add(&fl, esi, 0x4DB0u, 0xFFFFFFFFu, 0x80000000u);
    /* FC815: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* FC816: jne 0xfc7f1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_FC7F1; }
    /* FC818: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FC819: mov eax, ebx */
    eax = ebx;
    /* FC81B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* FC81C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
