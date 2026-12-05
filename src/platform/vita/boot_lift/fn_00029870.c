/* 0x00029870 — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_00029870(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1394);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_29870: ;
    /* 29870: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29871: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 29875: mov eax, dword ptr [esi + 0x1920] */
    eax = U32((esi + 0x1920u), 0);
    /* 2987B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2987D: jne 0x298bd */
    if (CC_NE(fl)) goto L_298BD;
    /* 2987F: cmp dword ptr [esp + 0xc], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 29884: jne 0x298bd */
    if (CC_NE(fl)) goto L_298BD;
    /* 29886: mov al, byte ptr [esi + 0x1170] */
    SET_LO8(eax, U8((esi + 0x1170u), 0));
    /* 2988C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2988E: jne 0x298bd */
    if (CC_NE(fl)) goto L_298BD;
    /* 29890: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 29895: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 2989B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2989D: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 298A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 298A2: je 0x298bd */
    if (CC_E(fl)) goto L_298BD;
    /* 298A4: mov edx, dword ptr [esi + 0x111c] */
    edx = U32((esi + 0x111Cu), 0);
    /* 298AA: mov eax, 0xbb8 */
    eax = 0xBB8u;
    /* 298AF: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 298B1: mov dword ptr [esi + 0x111c], edx */
    U32((esi + 0x111Cu), 0) = (uint32_t)(edx);
    /* 298B7: add dword ptr [esi + 0x1188], eax */
    U32((esi + 0x1188u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x1188u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_298BD: ;
    /* 298BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 298BE: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
