/* 0x00054D50 — elevado automáticamente de 150 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_001996F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00054D50(uint32_t eax, uint32_t a_s0)
{
    XB_COV(1645);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_54D50: ;
    /* 54D50: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54D51: mov esi, eax */
    esi = eax;
    /* 54D53: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 54D56: mov ecx, dword ptr [eax + 0xc8] */
    ecx = U32((eax + 0xC8u), 0);
    /* 54D5C: mov dl, byte ptr [ecx + 0x18fa] */
    SET_LO8(edx, U8((ecx + 0x18FAu), 0));
    /* 54D62: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 54D64: je 0x54de2 */
    if (CC_E(fl)) goto L_54DE2;
    /* 54D66: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 54D69: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 54D6C: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 54D6F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 54D70: cmp dword ptr [edx + ecx + 4], 2 */
    (void)lf_sub(&fl, U32((edx + ecx + 0x4u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 54D75: jne 0x54de1 */
    if (CC_NE(fl)) goto L_54DE1;
    /* 54D77: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 54D7C: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* 54D82: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 54D85: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 54D88: movss dword ptr [esi + 0x34], xmm0 */
    U32((esi + 0x34u), 0) = xm0.u[0];
    /* 54D8D: jb 0x54de1 */
    if (CC_B(fl)) goto L_54DE1;
    /* 54D8F: movss dword ptr [esi + 0x34], xmm1 */
    U32((esi + 0x34u), 0) = xm1.u[0];
    /* 54D94: mov cl, byte ptr [eax + 0x5bf] */
    SET_LO8(ecx, U8((eax + 0x5BFu), 0));
    /* 54D9A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 54D9C: je 0x54da5 */
    if (CC_E(fl)) goto L_54DA5;
    /* 54D9E: mov edi, 0x81 */
    edi = 0x81u;
    /* 54DA3: jmp 0x54db7 */
    goto L_54DB7;
L_54DA5: ;
    /* 54DA5: mov cl, byte ptr [eax + 0x506] */
    SET_LO8(ecx, U8((eax + 0x506u), 0));
    /* 54DAB: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 54DAD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 54DAF: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 54DB2: add edx, 0x7f */
    edx = lf_add(&fl, edx, 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 54DB5: mov edi, edx */
    edi = edx;
L_54DB7: ;
    /* 54DB7: cmp edi, dword ptr [esi + 0x38] */
    (void)lf_sub(&fl, edi, U32((esi + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 54DBA: jle 0x54de1 */
    if (CC_LE(fl)) goto L_54DE1;
    /* 54DBC: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 54DC1: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 54DC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 54DC8: jne 0x54de1 */
    if (CC_NE(fl)) goto L_54DE1;
    /* 54DCA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 54DCC: mov dword ptr [esi + 0x38], edi */
    U32((esi + 0x38u), 0) = (uint32_t)(edi);
    /* 54DCF: mov esi, dword ptr [esi + 0x24] */
    esi = U32((esi + 0x24u), 0);
    /* 54DD2: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 54DD4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 54DD6: add esi, 0x124 */
    esi = lf_add(&fl, esi, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 54DDC: call 0x1996f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001996F0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_54DE1: ;
    /* 54DE1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_54DE2: ;
    /* 54DE2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 54DE3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
