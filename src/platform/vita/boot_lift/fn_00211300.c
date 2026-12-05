/* 0x00211300 — elevado automáticamente de 194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00211190(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00211300(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5640);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_211300: ;
    /* 211300: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 211304: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 211306: cmp eax, 0x67696e76 */
    (void)lf_sub(&fl, eax, 0x67696E76u, 0xFFFFFFFFu, 0x80000000u);
    /* 21130B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21130C: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 211310: jg 0x2113a7 */
    if (CC_G(fl)) goto L_2113A7;
    /* 211316: je 0x211395 */
    if (CC_E(fl)) goto L_211395;
    /* 211318: cmp eax, 0x64656c75 */
    (void)lf_sub(&fl, eax, 0x64656C75u, 0xFFFFFFFFu, 0x80000000u);
    /* 21131D: jg 0x21138e */
    if (CC_G(fl)) goto L_21138E;
    /* 21131F: je 0x211395 */
    if (CC_E(fl)) goto L_211395;
    /* 211321: cmp eax, 0x61646475 */
    (void)lf_sub(&fl, eax, 0x61646475u, 0xFFFFFFFFu, 0x80000000u);
    /* 211326: je 0x211395 */
    if (CC_E(fl)) goto L_211395;
    /* 211328: cmp eax, 0x62726463 */
    (void)lf_sub(&fl, eax, 0x62726463u, 0xFFFFFFFFu, 0x80000000u);
    /* 21132D: jne 0x211360 */
    if (CC_NE(fl)) goto L_211360;
L_21132F: ;
    /* 21132F: cmp dword ptr [ecx + 8], 0x66756c6c */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), 0x66756C6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 211336: jne 0x21133f */
    if (CC_NE(fl)) goto L_21133F;
    /* 211338: mov dword ptr [ecx + 8], 0xfffffffb */
    U32((ecx + 0x8u), 0) = (uint32_t)(0xFFFFFFFBu);
L_21133F: ;
    /* 21133F: mov edx, dword ptr [esi + 0xb4] */
    edx = U32((esi + 0xB4u), 0);
    /* 211345: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211347: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 211349: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 21134C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21134E: jne 0x211360 */
    if (CC_NE(fl)) goto L_211360;
L_211350: ;
    /* 211350: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 211353: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 211356: jne 0x21135d */
    if (CC_NE(fl)) goto L_21135D;
    /* 211358: mov eax, 0xfffffc19 */
    eax = 0xFFFFFC19u;
L_21135D: ;
    /* 21135D: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
L_211360: ;
    /* 211360: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 211362: je 0x21138c */
    if (CC_E(fl)) goto L_21138C;
    /* 211364: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 211367: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 211369: je 0x21138c */
    if (CC_E(fl)) goto L_21138C;
    /* 21136B: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 21136E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21136F: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 211372: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 211374: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211375: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211376: call 0x211190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211190)(P_U32(esp, 0));
    /* 21137B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21137E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21137F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211380: call edx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, edx)(P_U32(esp, 0), P_U32(esp, 4));
    /* 211382: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 211385: mov dword ptr [esi + 0x30], 0 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x0u);
L_21138C: ;
    /* 21138C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21138D: ret  */
    goto Lret;
L_21138E: ;
    /* 21138E: cmp eax, 0x65707374 */
    (void)lf_sub(&fl, eax, 0x65707374u, 0xFFFFFFFFu, 0x80000000u);
    /* 211393: jne 0x211360 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_211360; }
L_211395: ;
    /* 211395: cmp dword ptr [ecx + 8], 0x66756c6c */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), 0x66756C6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21139C: jne 0x211350 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_211350; }
    /* 21139E: mov dword ptr [ecx + 8], 0xfffffffb */
    U32((ecx + 0x8u), 0) = (uint32_t)(0xFFFFFFFBu);
    /* 2113A5: jmp 0x211350 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_211350; }
L_2113A7: ;
    /* 2113A7: cmp eax, 0x696e7674 */
    (void)lf_sub(&fl, eax, 0x696E7674u, 0xFFFFFFFFu, 0x80000000u);
    /* 2113AC: je 0x211395 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_211395; }
    /* 2113AE: cmp eax, 0x73656e64 */
    (void)lf_sub(&fl, eax, 0x73656E64u, 0xFFFFFFFFu, 0x80000000u);
    /* 2113B3: je 0x21132f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_21132F; }
    /* 2113B9: cmp eax, 0x75736572 */
    (void)lf_sub(&fl, eax, 0x75736572u, 0xFFFFFFFFu, 0x80000000u);
    /* 2113BE: je 0x211395 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_211395; }
    /* 2113C0: jmp 0x211360 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_211360; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
