/* 0x00028430 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_00028430(uint32_t ecx)
{
    XB_COV(1377);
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
L_28430: ;
    /* 28430: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 28435: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28436: mov esi, ecx */
    esi = ecx;
    /* 28438: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 2843D: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0xD0u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 28443: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28445: jne 0x28450 */
    if (CC_NE(fl)) goto L_28450;
    /* 28447: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 2844C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2844E: je 0x284ae */
    if (CC_E(fl)) goto L_284AE;
L_28450: ;
    /* 28450: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* 28455: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28457: je 0x284a1 */
    if (CC_E(fl)) goto L_284A1;
    /* 28459: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 2845F: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 28464: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* 2846A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2846C: je 0x284ae */
    if (CC_E(fl)) goto L_284AE;
L_2846E: ;
    /* 2846E: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 28474: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 28476: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 28477: call dword ptr [edx + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((edx + 0x18u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2847A: mov edi, eax */
    edi = eax;
    /* 2847C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2847E: mov ecx, esi */
    ecx = esi;
    /* 28480: call dword ptr [eax + 0xf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xF8u), 0))(ecx);
    /* 28486: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 28488: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 28489: jge 0x2849d */
    if (CC_GE(fl)) goto L_2849D;
    /* 2848B: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 2848E: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 28491: jl 0x284ae */
    if (CC_L(fl)) goto L_284AE;
    /* 28493: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 28496: jle 0x2849d */
    if (CC_LE(fl)) goto L_2849D;
    /* 28498: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2849B: jne 0x284ae */
    if (CC_NE(fl)) goto L_284AE;
L_2849D: ;
    /* 2849D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2849F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 284A0: ret  */
    goto Lret;
L_284A1: ;
    /* 284A1: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* 284A6: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 284AC: je 0x2846e */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2846E; }
L_284AE: ;
    /* 284AE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 284B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 284B1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
