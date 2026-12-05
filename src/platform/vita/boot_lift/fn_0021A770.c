/* 0x0021A770 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021A630(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0021A770(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5800);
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_21A770: ;
    /* 21A770: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 21A774: mov edx, dword ptr [eax + 0x30] */
    edx = U32((eax + 0x30u), 0);
    /* 21A777: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A778: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 21A77C: movzx ecx, word ptr [ebp + 0x9e] */
    ecx = U16((ebp + 0x9Eu), 0);
    /* 21A783: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A785: jne 0x21a7c5 */
    if (CC_NE(fl)) goto L_21A7C5;
    /* 21A787: movzx edx, word ptr [ebp + 0xa4] */
    edx = U16((ebp + 0xA4u), 0);
    /* 21A78E: cmp dword ptr [eax + 0x34], edx */
    (void)lf_sub(&fl, U32((eax + 0x34u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A791: jne 0x21a7c5 */
    if (CC_NE(fl)) goto L_21A7C5;
    /* 21A793: movzx ecx, word ptr [ebp + 0xa6] */
    ecx = U16((ebp + 0xA6u), 0);
    /* 21A79A: cmp dword ptr [eax + 0x38], ecx */
    (void)lf_sub(&fl, U32((eax + 0x38u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A79D: jne 0x21a7c5 */
    if (CC_NE(fl)) goto L_21A7C5;
    /* 21A79F: movzx edx, word ptr [ebp + 0xa8] */
    edx = U16((ebp + 0xA8u), 0);
    /* 21A7A6: cmp dword ptr [eax + 0x3c], edx */
    (void)lf_sub(&fl, U32((eax + 0x3Cu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A7A9: jne 0x21a7c5 */
    if (CC_NE(fl)) goto L_21A7C5;
    /* 21A7AB: movsx eax, word ptr [ebp + 0xaa] */
    eax = SX16(U16((ebp + 0xAAu), 0));
    /* 21A7B2: cmp eax, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21A7B6: jne 0x21a7c5 */
    if (CC_NE(fl)) goto L_21A7C5;
    /* 21A7B8: movsx ecx, word ptr [ebp + 0xac] */
    ecx = SX16(U16((ebp + 0xACu), 0));
    /* 21A7BF: cmp ecx, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21A7C3: je 0x21a7c9 */
    if (CC_E(fl)) goto L_21A7C9;
L_21A7C5: ;
    /* 21A7C5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A7C7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21A7C8: ret  */
    goto Lret;
L_21A7C9: ;
    /* 21A7C9: movsx edx, word ptr [ebp + 0xae] */
    edx = SX16(U16((ebp + 0xAEu), 0));
    /* 21A7D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A7D1: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 21A7D5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A7D7: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21A7D9: jne 0x21a805 */
    if (CC_NE(fl)) goto L_21A805;
    /* 21A7DB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A7DC: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21A7DE: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21A7E0: je 0x21a7f5 */
    if (CC_E(fl)) goto L_21A7F5;
    /* 21A7E2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A7E3: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
L_21A7E7: ;
    /* 21A7E7: mov edx, dword ptr [ebx + esi*4] */
    edx = U32((ebx + esi * 4), 0);
    /* 21A7EA: call 0x21a630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021A630)(eax, edx);
    /* 21A7EF: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21A7F0: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21A7F2: jne 0x21a7e7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21A7E7; }
    /* 21A7F4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_21A7F5: ;
    /* 21A7F5: mov edx, dword ptr [ebp + 0xa0] */
    edx = U32((ebp + 0xA0u), 0);
    /* 21A7FB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A7FD: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A7FF: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 21A802: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21A803: mov eax, ecx */
    eax = ecx;
L_21A805: ;
    /* 21A805: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21A806: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21A807: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
