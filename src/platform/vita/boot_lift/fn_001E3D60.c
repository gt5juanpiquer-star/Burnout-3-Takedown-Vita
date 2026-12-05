/* 0x001E3D60 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_001E3D60(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_1E3D60: ;
    /* 1E3D60: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1E3D61: mov esi, dword ptr [esp + 8] */
    esi = U32((esp + 0x8u), 0);
    /* 1E3D65: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3D67: je 0x1e3d9a */
    if (CC_E(fl)) goto L_1E3D9A;
    /* 1E3D69: mov edx, dword ptr [esp + 0xc] */
    edx = U32((esp + 0xCu), 0);
    /* 1E3D6D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3D6F: je 0x1e3d9a */
    if (CC_E(fl)) goto L_1E3D9A;
L_1E3D71: ;
    /* 1E3D71: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 1E3D73: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 1E3D75: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 1E3D77: jl 0x1e3d7f */
    if (CC_L(fl)) goto L_1E3D7F;
    /* 1E3D79: cmp al, 0x5a */
    (void)lf_sub(&fl, LO8(eax), 0x5Au, 0xFFu, 0x80u);
    /* 1E3D7B: jg 0x1e3d7f */
    if (CC_G(fl)) goto L_1E3D7F;
    /* 1E3D7D: add al, 0x20 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u));
L_1E3D7F: ;
    /* 1E3D7F: cmp cl, 0x41 */
    (void)lf_sub(&fl, LO8(ecx), 0x41u, 0xFFu, 0x80u);
    /* 1E3D82: jl 0x1e3d8c */
    if (CC_L(fl)) goto L_1E3D8C;
    /* 1E3D84: cmp cl, 0x5a */
    (void)lf_sub(&fl, LO8(ecx), 0x5Au, 0xFFu, 0x80u);
    /* 1E3D87: jg 0x1e3d8c */
    if (CC_G(fl)) goto L_1E3D8C;
    /* 1E3D89: add cl, 0x20 */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u));
L_1E3D8C: ;
    /* 1E3D8C: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 1E3D8E: jne 0x1e3d9e */
    if (CC_NE(fl)) goto L_1E3D9E;
    /* 1E3D90: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E3D91: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E3D92: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E3D94: je 0x1e3d9a */
    if (CC_E(fl)) goto L_1E3D9A;
    /* 1E3D96: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1E3D98: jne 0x1e3d71 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E3D71; }
L_1E3D9A: ;
    /* 1E3D9A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3D9C: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E3D9D: ret  */
    goto Lret;
L_1E3D9E: ;
    /* 1E3D9E: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* 1E3DA1: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 1E3DA4: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E3DA6: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E3DA7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
