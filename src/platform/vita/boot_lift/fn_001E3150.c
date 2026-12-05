/* 0x001E3150 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E2F70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E3150(uint32_t a_s0)
{
    XB_COV(4624);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E3150: ;
    /* 1E3150: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E3151: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1E3155: mov edx, dword ptr [esi + 0x54] */
    edx = U32((esi + 0x54u), 0);
    /* 1E3158: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E3159: mov ecx, edx */
    ecx = edx;
    /* 1E315B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E315D: mov eax, 1 */
    eax = 0x1u;
    /* 1E3162: mov dword ptr [esi + 0x54], edx */
    U32((esi + 0x54u), 0) = (uint32_t)(edx);
    /* 1E3165: jg 0x1e316c */
    if (CC_G(fl)) goto L_1E316C;
    /* 1E3167: call 0x1e2f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E2F70)(esi);
L_1E316C: ;
    /* 1E316C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E316D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
