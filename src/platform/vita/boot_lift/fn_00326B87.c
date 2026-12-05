/* 0x00326B87 — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00326B87(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7767);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_326B87: ;
    /* 326B87: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326B88: mov ebp, esp */
    ebp = esp;
    /* 326B8A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 326B8C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326B8D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 326B8F: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 326B92: jne 0x326bb0 */
    if (CC_NE(fl)) goto L_326BB0;
    /* 326B94: lea edx, [ecx + eax*8] */
    edx = (ecx + eax * 8);
    /* 326B97: cmp dword ptr [eax + edx + 0xd], esi */
    (void)lf_sub(&fl, U32((eax + edx + 0xDu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 326B9B: je 0x326bb0 */
    if (CC_E(fl)) goto L_326BB0;
    /* 326B9D: mov dword ptr [ecx + 8], 1 */
    U32((ecx + 0x8u), 0) = (uint32_t)(0x1u);
    /* 326BA4: inc dword ptr [ecx + 4] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 326BA7: cmp dword ptr [ecx + 4], 8 */
    (void)lf_sub(&fl, U32((ecx + 0x4u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 326BAB: jb 0x326bb0 */
    if (CC_B(fl)) goto L_326BB0;
    /* 326BAD: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
L_326BB0: ;
    /* 326BB0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 326BB2: lea edx, [ecx + eax*8] */
    edx = (ecx + eax * 8);
    /* 326BB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326BB6: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 326BB9: mov dword ptr [eax + edx + 0xd], edi */
    U32((eax + edx + 0xDu), 0) = (uint32_t)(edi);
    /* 326BBD: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 326BBF: lea edx, [ecx + eax*8] */
    edx = (ecx + eax * 8);
    /* 326BC2: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 326BC5: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* 326BC8: mov byte ptr [eax + edx + 0xc], cl */
    U8((eax + edx + 0xCu), 0) = (uint8_t)(LO8(ecx));
    /* 326BCC: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 326BCF: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 326BD1: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 326BD4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 326BD5: je 0x326bda */
    if (CC_E(fl)) goto L_326BDA;
    /* 326BD7: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 326BD9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_326BDA: ;
    /* 326BDA: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 326BDC: je 0x326be1 */
    if (CC_E(fl)) goto L_326BE1;
    /* 326BDE: or esi, 8 */
    esi = lf_logic(&fl, esi | 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_326BE1: ;
    /* 326BE1: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 326BE3: je 0x326beb */
    if (CC_E(fl)) goto L_326BEB;
    /* 326BE5: or esi, 0x100 */
    esi = lf_logic(&fl, esi | 0x100u, 0xFFFFFFFFu, 0x80000000u);
L_326BEB: ;
    /* 326BEB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 326BED: and eax, 0xff0000 */
    eax = lf_logic(&fl, eax & 0xFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 326BF2: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 326BF5: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 326BF7: lea esi, [ecx + edx*8] */
    esi = (ecx + edx * 8);
    /* 326BFA: mov dword ptr [edx + esi + 0x11], eax */
    U32((edx + esi + 0x11u), 0) = (uint32_t)(eax);
    /* 326BFE: inc dword ptr [ecx] */
    { uint32_t lf_c = fl.cf;
      U32((ecx), 0) = (uint32_t)(lf_inc(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 326C00: cmp dword ptr [ecx], 8 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 326C03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 326C04: jb 0x326c09 */
    if (CC_B(fl)) goto L_326C09;
    /* 326C06: and dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_326C09: ;
    /* 326C09: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 326C0A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
