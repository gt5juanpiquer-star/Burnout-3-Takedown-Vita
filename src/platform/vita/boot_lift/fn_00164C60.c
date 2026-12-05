/* 0x00164C60 — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00164C60(uint32_t ecx)
{
    XB_COV(3391);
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
L_164C60: ;
    /* 164C60: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164C61: mov esi, dword ptr [ecx + 0x84] */
    esi = U32((ecx + 0x84u), 0);
    /* 164C67: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 164C69: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 164C6B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 164C6D: jle 0x164c74 */
    if (CC_LE(fl)) goto L_164C74;
    /* 164C6F: lea eax, [ecx + 0x60] */
    eax = (ecx + 0x60u);
    /* 164C72: mov edx, esi */
    edx = esi;
L_164C74: ;
    /* 164C74: mov esi, dword ptr [ecx + 0xc4] */
    esi = U32((ecx + 0xC4u), 0);
    /* 164C7A: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 164C7C: jle 0x164c86 */
    if (CC_LE(fl)) goto L_164C86;
    /* 164C7E: lea eax, [ecx + 0xa0] */
    eax = (ecx + 0xA0u);
    /* 164C84: mov edx, esi */
    edx = esi;
L_164C86: ;
    /* 164C86: mov esi, dword ptr [ecx + 0x104] */
    esi = U32((ecx + 0x104u), 0);
    /* 164C8C: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 164C8E: jle 0x164c98 */
    if (CC_LE(fl)) goto L_164C98;
    /* 164C90: lea eax, [ecx + 0xe0] */
    eax = (ecx + 0xE0u);
    /* 164C96: mov edx, esi */
    edx = esi;
L_164C98: ;
    /* 164C98: mov esi, dword ptr [ecx + 0x144] */
    esi = U32((ecx + 0x144u), 0);
    /* 164C9E: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 164CA0: jle 0x164caa */
    if (CC_LE(fl)) goto L_164CAA;
    /* 164CA2: lea eax, [ecx + 0x120] */
    eax = (ecx + 0x120u);
    /* 164CA8: mov edx, esi */
    edx = esi;
L_164CAA: ;
    /* 164CAA: mov esi, dword ptr [ecx + 0x184] */
    esi = U32((ecx + 0x184u), 0);
    /* 164CB0: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 164CB2: jle 0x164cbc */
    if (CC_LE(fl)) goto L_164CBC;
    /* 164CB4: lea eax, [ecx + 0x160] */
    eax = (ecx + 0x160u);
    /* 164CBA: mov edx, esi */
    edx = esi;
L_164CBC: ;
    /* 164CBC: mov esi, dword ptr [ecx + 0x1c4] */
    esi = U32((ecx + 0x1C4u), 0);
    /* 164CC2: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 164CC4: jle 0x164cce */
    if (CC_LE(fl)) goto L_164CCE;
    /* 164CC6: lea eax, [ecx + 0x1a0] */
    eax = (ecx + 0x1A0u);
    /* 164CCC: mov edx, esi */
    edx = esi;
L_164CCE: ;
    /* 164CCE: mov esi, dword ptr [ecx + 0x204] */
    esi = U32((ecx + 0x204u), 0);
    /* 164CD4: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 164CD6: jle 0x164ce0 */
    if (CC_LE(fl)) goto L_164CE0;
    /* 164CD8: lea eax, [ecx + 0x1e0] */
    eax = (ecx + 0x1E0u);
    /* 164CDE: mov edx, esi */
    edx = esi;
L_164CE0: ;
    /* 164CE0: mov esi, dword ptr [ecx + 0x244] */
    esi = U32((ecx + 0x244u), 0);
    /* 164CE6: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 164CE8: jle 0x164cf2 */
    if (CC_LE(fl)) goto L_164CF2;
    /* 164CEA: lea eax, [ecx + 0x220] */
    eax = (ecx + 0x220u);
    /* 164CF0: mov edx, esi */
    edx = esi;
L_164CF2: ;
    /* 164CF2: mov esi, dword ptr [ecx + 0x284] */
    esi = U32((ecx + 0x284u), 0);
    /* 164CF8: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 164CFA: jle 0x164d04 */
    if (CC_LE(fl)) goto L_164D04;
    /* 164CFC: lea eax, [ecx + 0x260] */
    eax = (ecx + 0x260u);
    /* 164D02: mov edx, esi */
    edx = esi;
L_164D04: ;
    /* 164D04: cmp dword ptr [ecx + 0x2c4], edx */
    (void)lf_sub(&fl, U32((ecx + 0x2C4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 164D0A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 164D0B: jle 0x164d13 */
    if (CC_LE(fl)) goto L_164D13;
    /* 164D0D: lea eax, [ecx + 0x2a0] */
    eax = (ecx + 0x2A0u);
L_164D13: ;
    /* 164D13: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
