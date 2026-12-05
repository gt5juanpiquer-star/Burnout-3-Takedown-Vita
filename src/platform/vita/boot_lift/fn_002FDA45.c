/* 0x002FDA45 — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_002FDA45(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7362);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2FDA45: ;
    /* 2FDA45: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2FDA49: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2FDA4D: mov edx, ecx */
    edx = ecx;
    /* 2FDA4F: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA51: jne 0x2fda5e */
    if (CC_NE(fl)) goto L_2FDA5E;
    /* 2FDA53: mov eax, dword ptr [0x300f94] */
    eax = U32(0x00300F94u, 0);
    /* 2FDA58: mov ecx, dword ptr [0x300f90] */
    ecx = U32(0x00300F90u, 0);
L_2FDA5E: ;
    /* 2FDA5E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDA5F: mov edx, ecx */
    edx = ecx;
    /* 2FDA61: mov esi, eax */
    esi = eax;
    /* 2FDA63: shld esi, edx, 2 */
    { uint32_t lf_d = esi, lf_s = edx, lf_n = 0x2u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } esi = lf_d; }
    /* 2FDA67: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA6A: xor edx, ecx */
    edx = lf_logic(&fl, edx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA6C: xor esi, eax */
    esi = lf_logic(&fl, esi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA6E: shld esi, edx, 1 */
    { uint32_t lf_d = esi, lf_s = edx, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } esi = lf_d; }
    /* 2FDA72: shl edx, 1 */
    edx = lf_shl(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA74: xor edx, ecx */
    edx = lf_logic(&fl, edx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA76: shl edx, 0x1c */
    edx = lf_shl(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA79: xor edx, eax */
    edx = lf_logic(&fl, edx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA7B: shrd ecx, eax, 1 */
    { uint32_t lf_d = ecx, lf_s = eax, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (lf_n - 1)) & 1; lf_d = (lf_d >> lf_n) | (lf_s << (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } ecx = lf_d; }
    /* 2FDA7F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA81: and edx, 0x80000000 */
    edx = lf_logic(&fl, edx & 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA87: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA89: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDA8A: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 2FDA8E: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA90: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA92: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDA94: mov dword ptr [0x300f90], esi */
    U32(0x00300F90u, 0) = (uint32_t)(esi);
    /* 2FDA9A: mov dword ptr [0x300f94], edx */
    U32(0x00300F94u, 0) = (uint32_t)(edx);
    /* 2FDAA0: je 0x2fdab9 */
    if (CC_E(fl)) goto L_2FDAB9;
    /* 2FDAA2: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2FDAA6: mov eax, ecx */
    eax = ecx;
    /* 2FDAA8: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDAAB: mov esi, 0x300f90 */
    esi = 0x300F90u;
    /* 2FDAB0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2FDAB2: mov ecx, eax */
    ecx = eax;
    /* 2FDAB4: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDAB7: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_2FDAB9: ;
    /* 2FDAB9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FDABA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FDABB: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
