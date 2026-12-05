/* 0x001D2D47 — elevado automáticamente de 120 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiValidateDiskPartitionEx [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D2D47(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4325);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 40;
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
L_1D2D47: ;
    /* 1D2D47: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2D48: mov ebp, esp */
    ebp = esp;
    /* 1D2D4A: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2D4D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D2D50: and dword ptr [ebp - 0x14], 0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D2D54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2D55: push 0x800021 */
    esp -= 4;
    P_U32(esp, 0) = 0x800021u;
    /* 1D2D5A: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1D2D5D: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D2D5F: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D2D62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2D63: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 1D2D66: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2D67: push 0x100001 */
    esp -= 4;
    P_U32(esp, 0) = 0x100001u;
    /* 1D2D6C: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D2D6F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2D70: mov dword ptr [ebp - 0xc], 0x40 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x40u);
    /* 1D2D77: call dword ptr [0x36bb88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32(0x0036BB88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1D2D7D: mov esi, eax */
    esi = eax;
    /* 1D2D7F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2D81: jl 0x1d2db8 */
    if (CC_L(fl)) goto L_1D2DB8;
    /* 1D2D83: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D2D85: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 1D2D87: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 1D2D8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2D8B: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D2D8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2D8F: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2D92: call dword ptr [0x36bb84] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BB84u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D2D98: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2D9B: mov esi, eax */
    esi = eax;
    /* 1D2D9D: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D2DA3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2DA5: jl 0x1d2db8 */
    if (CC_L(fl)) goto L_1D2DB8;
    /* 1D2DA7: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D2DAA: imul eax, dword ptr [ebp - 0x18] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0xFFFFFFE8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1D2DAE: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2DB1: je 0x1d2db8 */
    if (CC_E(fl)) goto L_1D2DB8;
    /* 1D2DB3: mov esi, 0xc000014f */
    esi = 0xC000014Fu;
L_1D2DB8: ;
    /* 1D2DB8: mov eax, esi */
    eax = esi;
    /* 1D2DBA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D2DBB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D2DBC: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
