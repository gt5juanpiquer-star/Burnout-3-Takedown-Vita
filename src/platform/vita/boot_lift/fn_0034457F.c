/* 0x0034457F — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003441A9(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034457F(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8300);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_34457F: ;
    /* 34457F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344580: mov bl, byte ptr [esp + 0x10] */
    SET_LO8(ebx, P_U8((esp + 0x10u), 0));
    /* 344584: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344586: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344587: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 34458B: mov al, byte ptr [esi + 0xd] */
    SET_LO8(eax, U8((esi + 0xDu), 0));
    /* 34458E: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 344590: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344591: mov edi, ecx */
    edi = ecx;
    /* 344593: mov cl, byte ptr [esi + 0xc] */
    SET_LO8(ecx, U8((esi + 0xCu), 0));
    /* 344596: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 344598: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 34459B: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 34459D: mov byte ptr [esi + 0xc], bl */
    U8((esi + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* 3445A0: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3445A2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3445A4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3445A6: mov byte ptr [esi + 0xd], dl */
    U8((esi + 0xDu), 0) = (uint8_t)(LO8(edx));
    /* 3445A9: je 0x3445b6 */
    if (CC_E(fl)) goto L_3445B6;
    /* 3445AB: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 3445AE: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 3445B0: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 3445B3: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_3445B6: ;
    /* 3445B6: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 3445B8: jbe 0x3445f4 */
    if (CC_BE(fl)) goto L_3445F4;
    /* 3445BA: cmp bl, 2 */
    (void)lf_sub(&fl, LO8(ebx), 0x2u, 0xFFu, 0x80u);
    /* 3445BD: jbe 0x3445e0 */
    if (CC_BE(fl)) goto L_3445E0;
    /* 3445BF: cmp bl, 3 */
    (void)lf_sub(&fl, LO8(ebx), 0x3u, 0xFFu, 0x80u);
    /* 3445C2: jbe 0x3445f4 */
    if (CC_BE(fl)) goto L_3445F4;
    /* 3445C4: cmp bl, 5 */
    (void)lf_sub(&fl, LO8(ebx), 0x5u, 0xFFu, 0x80u);
    /* 3445C7: jbe 0x3445e0 */
    if (CC_BE(fl)) goto L_3445E0;
    /* 3445C9: cmp bl, 6 */
    (void)lf_sub(&fl, LO8(ebx), 0x6u, 0xFFu, 0x80u);
    /* 3445CC: jne 0x3445f4 */
    if (CC_NE(fl)) goto L_3445F4;
    /* 3445CE: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 3445D0: je 0x3445f4 */
    if (CC_E(fl)) goto L_3445F4;
    /* 3445D2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3445D3: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3445D7: mov ecx, edi */
    ecx = edi;
    /* 3445D9: call 0x3441a9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003441A9)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3445DE: jmp 0x3445f4 */
    goto L_3445F4;
L_3445E0: ;
    /* 3445E0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 3445E4: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 3445E7: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 3445EA: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3445EC: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 3445EF: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 3445F1: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
L_3445F4: ;
    /* 3445F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3445F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3445F6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3445F7: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
