/* 0x000DDC50 — elevado automáticamente de 359 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D7120(void);
extern void fn_000DDA30(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000DDC50(uint32_t esi, uint32_t a_s0)
{
    XB_COV(2759);
    { extern void boot_log(const char *, ...); static unsigned kn; if (U32(0x567534u, 0) == 0x5678C8u && kn++ < 3) boot_log("KBD entra fn_000DDC50 #%u", kn); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_DDC50: ;
    /* DDC50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDC51: mov ebp, esp */
    ebp = esp;
    /* DDC53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* DDC56: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DDC59: mov cl, byte ptr [esi + 0x8e5] */
    SET_LO8(ecx, U8((esi + 0x8E5u), 0));
    /* DDC5F: movzx edx, word ptr [esi + 0x250] */
    edx = U16((esi + 0x250u), 0);
    /* DDC66: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* DDC69: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* DDC6B: je 0xddd02 */
    if (CC_E(fl)) goto L_DDD02;
    /* DDC71: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* DDC73: jl 0xddc89 */
    if (CC_L(fl)) goto L_DDC89;
    /* DDC75: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DDC77: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DDC7A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DDC7C: lea eax, [eax + esi + 0xa4] */
    eax = (eax + esi + 0xA4u);
    /* DDC83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDC84: call 0xd7120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D7120)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_DDC89: ;
    /* DDC89: mov al, byte ptr [esi + 0x250] */
    SET_LO8(eax, U8((esi + 0x250u), 0));
    /* DDC8F: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* DDC92: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* DDC94: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DDC97: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DDC99: lea edx, [ecx + esi + 0xa4] */
    edx = (ecx + esi + 0xA4u);
    /* DDCA0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DDCA1: mov byte ptr [esi + 0x8e5], al */
    U8((esi + 0x8E5u), 0) = (uint8_t)(LO8(eax));
    /* DDCA7: call 0xd7120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D7120)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* DDCAC: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DDCB4: mov edx, esi */
    edx = esi;
    /* DDCB6: movaps xmm3, xmm6 */
    xm3 = xm6;
    /* DDCB9: call 0xdda30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f)fn_000DDA30)(edx, xm3.f[0]);
    /* DDCBE: mov al, byte ptr [0x411940] */
    SET_LO8(eax, U8(0x00411940u, 0));
    /* DDCC3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DDCC5: jne 0xddd0a */
    if (CC_NE(fl)) goto L_DDD0A;
    /* DDCC7: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* DDCCC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DDCCE: mov byte ptr [0x411940], 1 */
    U8(0x00411940u, 0) = (uint8_t)(0x1u);
    /* DDCD5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DDCD7: je 0xddce2 */
    if (CC_E(fl)) goto L_DDCE2;
    /* DDCD9: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* DDCDE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* DDCE0: jmp 0xddce9 */
    goto L_DDCE9;
L_DDCE2: ;
    /* DDCE2: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* DDCE7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_DDCE9: ;
    /* DDCE9: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* DDCEE: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* DDCF3: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* DDCF8: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* DDCFD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_DDD02: ;
    /* DDD02: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
L_DDD0A: ;
    /* DDD0A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DDD0D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* DDD0F: cmp word ptr [esi + 0x252], dx */
    (void)lf_sub(&fl, U16((esi + 0x252u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* DDD16: movss dword ptr [0x4a2128], xmm0 */
    U32(0x004A2128u, 0) = xm0.u[0];
    /* DDD1E: jbe 0xddd5a */
    if (CC_BE(fl)) goto L_DDD5A;
    /* DDD20: lea eax, [esi + 0xac] */
    eax = (esi + 0xACu);
L_DDD26: ;
    /* DDD26: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DDD28: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DDD2A: je 0xddd4b */
    if (CC_E(fl)) goto L_DDD4B;
    /* DDD2C: movss dword ptr [esp], xmm6 */
    U32((esp), 0) = xm6.u[0];
    /* DDD31: movss dword ptr [esp + 4], xmm6 */
    P_U32((esp + 0x4u), 0) = xm6.u[0];
    /* DDD37: movss dword ptr [esp + 8], xmm6 */
    P_U32((esp + 0x8u), 0) = xm6.u[0];
    /* DDD3D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* DDD43: movaps xmm1, xmmword ptr [esp] */
    lf_load_ps(&xm1, (esp));
    /* DDD47: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
L_DDD4B: ;
    /* DDD4B: movzx ecx, word ptr [esi + 0x252] */
    ecx = U16((esi + 0x252u), 0);
    /* DDD52: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DDD53: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DDD56: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DDD58: jl 0xddd26 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DDD26; }
L_DDD5A: ;
    /* DDD5A: comiss xmm0, dword ptr [esi + 0x70c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x70Cu), 0));
    /* DDD61: ja 0xdddb1 */
    if (CC_A(fl)) goto L_DDDB1;
    /* DDD63: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DDD68: addss xmm0, dword ptr [esi + 0x70c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x70Cu), 0);
    /* DDD70: movss xmm1, dword ptr [0x3b1aa8] */
    xm1.u[0] = U32(0x003B1AA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DDD78: movss dword ptr [esi + 0x70c], xmm0 */
    U32((esi + 0x70Cu), 0) = xm0.u[0];
    /* DDD80: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* DDD83: mulss xmm0, dword ptr [0x5719c8] */
    xm0.f[0] = xm0.f[0] * F32(0x005719C8u, 0);
    /* DDD8B: ja 0xddd95 */
    if (CC_A(fl)) goto L_DDD95;
    /* DDD8D: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_DDD95: ;
    /* DDD95: movsx edx, byte ptr [esi + 0x8e5] */
    edx = SX8(U8((esi + 0x8E5u), 0));
    /* DDD9C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DDD9F: lea eax, [edx + esi + 0xa4] */
    eax = (edx + esi + 0xA4u);
    /* DDDA6: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* DDDA8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DDDAA: je 0xdddb1 */
    if (CC_E(fl)) goto L_DDDB1;
    /* DDDAC: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
L_DDDB1: ;
    /* DDDB1: mov esp, ebp */
    esp = ebp;
    /* DDDB3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DDDB4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
