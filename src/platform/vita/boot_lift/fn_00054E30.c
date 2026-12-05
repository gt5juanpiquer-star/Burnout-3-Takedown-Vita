/* 0x00054E30 — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000563A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00054E30(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1647);
    uint32_t eax = 0;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_54E30: ;
    /* 54E30: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54E36: ucomiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 54E3D: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 54E3E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 54E41: jp 0x54e54 */
    if (CC_P(fl)) goto L_54E54;
    /* 54E43: mov eax, dword ptr [ecx + 0x4c] */
    eax = U32((ecx + 0x4Cu), 0);
    /* 54E46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 54E48: je 0x54e54 */
    if (CC_E(fl)) goto L_54E54;
    /* 54E4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54E4B: lea esi, [ecx + 0x40] */
    esi = (ecx + 0x40u);
    /* 54E4E: call 0x563a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000563A0)(esi);
    /* 54E53: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_54E54: ;
    /* 54E54: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
