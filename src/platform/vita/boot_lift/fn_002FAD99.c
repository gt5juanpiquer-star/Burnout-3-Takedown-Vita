/* 0x002FAD99 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FAD99(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7283);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FAD99: ;
    /* 2FAD99: mov edx, dword ptr [ecx + 0x70] */
    edx = U32((ecx + 0x70u), 0);
    /* 2FAD9C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAD9D: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 2FADA0: test esi, 0x182000 */
    (void)lf_logic(&fl, esi & 0x182000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FADA6: je 0x2fadac */
    if (CC_E(fl)) goto L_2FADAC;
    /* 2FADA8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FADAA: jmp 0x2fae0e */
    goto L_2FAE0E;
L_2FADAC: ;
    /* 2FADAC: mov ecx, dword ptr [ecx + 0x70] */
    ecx = U32((ecx + 0x70u), 0);
    /* 2FADAF: cmp dword ptr [ecx + 0xb8], 0 */
    (void)lf_sub(&fl, U32((ecx + 0xB8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FADB6: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* 2FADB9: je 0x2fadcc */
    if (CC_E(fl)) goto L_2FADCC;
    /* 2FADBB: test esi, 0x1000000 */
    (void)lf_logic(&fl, esi & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FADC1: je 0x2fadcc */
    if (CC_E(fl)) goto L_2FADCC;
    /* 2FADC3: mov ecx, dword ptr [edx + 0xb8] */
    ecx = U32((edx + 0xB8u), 0);
    /* 2FADC9: add eax, dword ptr [ecx + 0x24] */
    eax = lf_add(&fl, eax, U32((ecx + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
L_2FADCC: ;
    /* 2FADCC: mov edx, dword ptr [edx + 0xb0] */
    edx = U32((edx + 0xB0u), 0);
    /* 2FADD2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FADD4: je 0x2fadfa */
    if (CC_E(fl)) goto L_2FADFA;
    /* 2FADD6: mov ecx, dword ptr [edx + 0x20] */
    ecx = U32((edx + 0x20u), 0);
    /* 2FADD9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FADDB: je 0x2fadfa */
    if (CC_E(fl)) goto L_2FADFA;
    /* 2FADDD: lea edx, [ecx + 0x80] */
    edx = (ecx + 0x80u);
    /* 2FADE3: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 2FADE5: add eax, dword ptr [ecx + 0x18] */
    eax = lf_add(&fl, eax, U32((ecx + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FADE8: cmp dword ptr [ecx + 0xb8], 0 */
    (void)lf_sub(&fl, U32((ecx + 0xB8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FADEF: je 0x2fadfa */
    if (CC_E(fl)) goto L_2FADFA;
    /* 2FADF1: mov ecx, dword ptr [ecx + 0xb8] */
    ecx = U32((ecx + 0xB8u), 0);
    /* 2FADF7: add eax, dword ptr [ecx + 0x24] */
    eax = lf_add(&fl, eax, U32((ecx + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
L_2FADFA: ;
    /* 2FADFA: mov ecx, 0xffff8001 */
    ecx = 0xFFFF8001u;
    /* 2FADFF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE01: jl 0x2fae0c */
    if (CC_L(fl)) goto L_2FAE0C;
    /* 2FAE03: mov ecx, 0x1fff */
    ecx = 0x1FFFu;
    /* 2FAE08: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE0A: jle 0x2fae0e */
    if (CC_LE(fl)) goto L_2FAE0E;
L_2FAE0C: ;
    /* 2FAE0C: mov eax, ecx */
    eax = ecx;
L_2FAE0E: ;
    /* 2FAE0E: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2FAE12: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE15: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2FAE17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FAE18: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
