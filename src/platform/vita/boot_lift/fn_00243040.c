/* 0x00243040 — elevado automáticamente de 116 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00243040(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6323);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_243040: ;
    /* 243040: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243041: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 243045: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 243048: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243049: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 24304D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24304F: je 0x2430b1 */
    if (CC_E(fl)) goto L_2430B1;
    /* 243051: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 243054: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243055: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 243057: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243059: jle 0x2430ad */
    if (CC_LE(fl)) goto L_2430AD;
    /* 24305B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24305C: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24305E: mov edi, edi */
    edi = edi;
L_243060: ;
    /* 243060: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 243063: mov edx, 1 */
    edx = 0x1u;
    /* 243068: mov ecx, ebx */
    ecx = ebx;
    /* 24306A: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 24306C: xor eax, edi */
    eax = lf_logic(&fl, eax ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24306E: test edx, eax */
    (void)lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 243070: je 0x24309e */
    if (CC_E(fl)) goto L_24309E;
    /* 243072: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 243075: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 243077: test edi, edx */
    (void)lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 243079: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 24307C: cmp dword ptr [eax + 0x20], 0 */
    (void)lf_sub(&fl, U32((eax + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 243080: jne 0x24308c */
    if (CC_NE(fl)) goto L_24308C;
    /* 243082: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 243084: je 0x24308c */
    if (CC_E(fl)) goto L_24308C;
    /* 243086: not edx */
    edx = ~edx;
    /* 243088: and edi, edx */
    edi = lf_logic(&fl, edi & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24308A: jmp 0x24309e */
    goto L_24309E;
L_24308C: ;
    /* 24308C: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 24308F: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 243092: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243093: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243094: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 243097: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243098: call dword ptr [esi + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((esi + 0x8u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24309B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_24309E: ;
    /* 24309E: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 2430A1: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2430A2: add ebp, 0x8c */
    ebp = lf_add(&fl, ebp, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2430A8: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2430AA: jl 0x243060 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_243060; }
    /* 2430AC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_2430AD: ;
    /* 2430AD: mov dword ptr [esi + 0x1c], edi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edi);
    /* 2430B0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2430B1: ;
    /* 2430B1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2430B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2430B3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
