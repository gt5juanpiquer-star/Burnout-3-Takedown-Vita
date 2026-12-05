/* 0x001D4262 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _rtinit [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);

uint32_t fn_001D4262(void)
{
    XB_COV(4355);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1D4262: ;
    /* 1D4262: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4263: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4264: mov eax, 0x3b2720 */
    eax = 0x3B2720u;
    /* 1D4269: mov edi, 0x3b272c */
    edi = 0x3B272Cu;
    /* 1D426E: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4270: mov esi, eax */
    esi = eax;
    /* 1D4272: jae 0x1d4288 */
    if (CC_AE(fl)) goto L_1D4288;
L_1D4274: ;
    /* 1D4274: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1D4276: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4278: je 0x1d4281 */
    if (CC_E(fl)) goto L_1D4281;
    /* 1D427A: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D427D: je 0x1d4281 */
    if (CC_E(fl)) goto L_1D4281;
    /* 1D427F: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, eax)();
L_1D4281: ;
    /* 1D4281: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4284: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4286: jb 0x1d4274 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1D4274; }
L_1D4288: ;
    /* 1D4288: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D4289: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D428A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
