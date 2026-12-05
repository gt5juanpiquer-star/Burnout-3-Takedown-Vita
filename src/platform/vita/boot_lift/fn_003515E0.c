/* 0x003515E0 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2C39(void);
extern void fn_001D2CD9(void);
extern void fn_00352900(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_003515E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14)
{
    XB_COV(8498);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 64;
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
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
L_3515E0: ;
    /* 3515E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3515E1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3515E2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3515E4: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 3515E8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3515E9: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 3515ED: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3515F0: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 3515F3: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 3515F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3515F8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3515FA: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 3515FD: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 351601: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 351604: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351605: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 351609: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35160A: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 35160E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 351610: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351611: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 351615: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351616: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 35161A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35161B: call 0x352900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00352900)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 351620: mov edi, eax */
    edi = eax;
    /* 351622: test dword ptr [esp + 0x1c], 0x10000 */
    (void)lf_logic(&fl, P_U32((esp + 0x1Cu), 0) & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35162A: je 0x351631 */
    if (CC_E(fl)) goto L_351631;
    /* 35162C: and dword ptr [esp + 0x24], 0xfffffff7 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0x24u), 0) & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u));
L_351631: ;
    /* 351631: push 0x64800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x64800000u;
    /* 351636: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 351638: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35163D: mov esi, eax */
    esi = eax;
    /* 35163F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 351641: je 0x35165d */
    if (CC_E(fl)) goto L_35165D;
    /* 351643: push 0xb7800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xB7800000u;
    /* 351648: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351649: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 35164E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351650: jne 0x351664 */
    if (CC_NE(fl)) goto L_351664;
    /* 351652: push 0x24800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24800000u;
    /* 351657: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351658: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35165D: ;
    /* 35165D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35165E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 351660: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351661: ret 0x1c */
    goto Lret;
L_351664: ;
    /* 351664: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 351668: and eax, 0xfffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35166D: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 351670: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 351674: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 351677: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351678: mov dword ptr [esi], 0x1040001 */
    U32((esi), 0) = (uint32_t)(0x1040001u);
    /* 35167E: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 351681: mov dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x0u);
    /* 351688: mov eax, esi */
    eax = esi;
    /* 35168A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35168B: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
