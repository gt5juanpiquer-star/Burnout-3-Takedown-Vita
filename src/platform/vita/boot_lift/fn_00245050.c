/* 0x00245050 — elevado automáticamente de 104 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __aulldiv [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_00245050(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6395);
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_245050: ;
    /* 245050: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245051: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245052: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 245056: or eax, eax */
    eax = lf_logic(&fl, eax | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245058: jne 0x245072 */
    if (CC_NE(fl)) goto L_245072;
    /* 24505A: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 24505E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 245062: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 245064: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 245066: mov ebx, eax */
    ebx = eax;
    /* 245068: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 24506C: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 24506E: mov edx, ebx */
    edx = ebx;
    /* 245070: jmp 0x2450b3 */
    goto L_2450B3;
L_245072: ;
    /* 245072: mov ecx, eax */
    ecx = eax;
    /* 245074: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 245078: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 24507C: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
L_245080: ;
    /* 245080: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 245082: rcr ebx, 1 */
    ebx = lf_rcr(&fl, ebx, 0x1u, 0xFFFFFFFFu);
    /* 245084: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 245086: rcr eax, 1 */
    eax = lf_rcr(&fl, eax, 0x1u, 0xFFFFFFFFu);
    /* 245088: or ecx, ecx */
    ecx = lf_logic(&fl, ecx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24508A: jne 0x245080 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_245080; }
    /* 24508C: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 24508E: mov esi, eax */
    esi = eax;
    /* 245090: mul dword ptr [esp + 0x18] */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)P_U32((esp + 0x18u), 0); eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 245094: mov ecx, eax */
    ecx = eax;
    /* 245096: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 24509A: mul esi */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)esi; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 24509C: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24509E: jb 0x2450ae */
    if (CC_B(fl)) goto L_2450AE;
    /* 2450A0: cmp edx, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2450A4: ja 0x2450ae */
    if (CC_A(fl)) goto L_2450AE;
    /* 2450A6: jb 0x2450af */
    if (CC_B(fl)) goto L_2450AF;
    /* 2450A8: cmp eax, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2450AC: jbe 0x2450af */
    if (CC_BE(fl)) goto L_2450AF;
L_2450AE: ;
    /* 2450AE: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2450AF: ;
    /* 2450AF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2450B1: mov eax, esi */
    eax = esi;
L_2450B3: ;
    /* 2450B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2450B4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2450B5: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
