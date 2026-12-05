/* 0x0033BF18 — elevado automáticamente de 5608 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_0033BF18(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(8115);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(5600), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 5600 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_33BF18: ;
    /* 33BF18: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 33BF1E: jmp 0x33d47a */
    goto L_33D47A;
L_33D47A: ;
    /* 33D47A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D47B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D47C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33D47D: mov ebx, ecx */
    ebx = ecx;
    /* 33D47F: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33D485: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 33D489: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D48B: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 33D48D: je 0x33d4b1 */
    if (CC_E(fl)) goto L_33D4B1;
    /* 33D48F: mov edx, 0xfa0 */
    edx = 0xFA0u;
    /* 33D494: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D496: mov eax, edi */
    eax = edi;
    /* 33D498: ja 0x33d49c */
    if (CC_A(fl)) goto L_33D49C;
    /* 33D49A: mov eax, edx */
    eax = edx;
L_33D49C: ;
    /* 33D49C: mov esi, 0x5f5e100 */
    esi = 0x5F5E100u;
    /* 33D4A1: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D4A3: jae 0x33d4ad */
    if (CC_AE(fl)) goto L_33D4AD;
    /* 33D4A5: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33D4A7: jbe 0x33d4b3 */
    if (CC_BE(fl)) goto L_33D4B3;
    /* 33D4A9: mov edx, edi */
    edx = edi;
    /* 33D4AB: jmp 0x33d4b3 */
    goto L_33D4B3;
L_33D4AD: ;
    /* 33D4AD: mov edx, esi */
    edx = esi;
    /* 33D4AF: jmp 0x33d4b3 */
    goto L_33D4B3;
L_33D4B1: ;
    /* 33D4B1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_33D4B3: ;
    /* 33D4B3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D4B5: mov dword ptr [ebx + 0xd10], edx */
    U32((ebx + 0xD10u), 0) = (uint32_t)(edx);
    /* 33D4BB: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 33D4BF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33D4C0: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D4C2: mov edi, edx */
    edi = edx;
    /* 33D4C4: ja 0x33d4c8 */
    if (CC_A(fl)) goto L_33D4C8;
    /* 33D4C6: mov edi, eax */
    edi = eax;
L_33D4C8: ;
    /* 33D4C8: mov esi, 0xe10 */
    esi = 0xE10u;
    /* 33D4CD: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33D4CF: jae 0x33d4d9 */
    if (CC_AE(fl)) goto L_33D4D9;
    /* 33D4D1: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33D4D3: ja 0x33d4db */
    if (CC_A(fl)) goto L_33D4DB;
    /* 33D4D5: mov edx, eax */
    edx = eax;
    /* 33D4D7: jmp 0x33d4db */
    goto L_33D4DB;
L_33D4D9: ;
    /* 33D4D9: mov edx, esi */
    edx = esi;
L_33D4DB: ;
    /* 33D4DB: imul edx, edx, 0x3e8 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x3E8u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33D4E1: mov dword ptr [ebx + 0xd14], edx */
    U32((ebx + 0xD14u), 0) = (uint32_t)(edx);
    /* 33D4E7: mov eax, dword ptr [0x36bc60] */
    eax = U32(0x0036BC60u, 0);
    /* 33D4EC: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 33D4EE: mov dword ptr [ebx + 0xd18], eax */
    U32((ebx + 0xD18u), 0) = (uint32_t)(eax);
    /* 33D4F4: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33D4FA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33D4FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33D4FC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33D4FD: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
