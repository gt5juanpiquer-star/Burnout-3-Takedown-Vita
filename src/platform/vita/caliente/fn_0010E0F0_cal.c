/* 0x0010E0F0 — elevado automáticamente de 2015 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_0010E0F0_elev(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 480 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_10E0F0: ;
    /* 10E0F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E0F1: mov ebp, esp */
    ebp = esp;
    /* 10E0F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E0F6: sub esp, 0xc8 */
    esp = lf_sub(&fl, esp, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E0FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E0FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E0FE: mov edi, eax */
    edi = eax;
    /* 10E100: mov al, byte ptr [ebx + 0x210] */
    SET_LO8(eax, U8((ebx + 0x210u), 0));
    /* 10E106: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E108: mov esi, ecx */
    esi = ecx;
    /* 10E10A: jne 0x10e8c7 */
    if (CC_NE(fl)) goto L_10E8C7;
    /* 10E110: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 10E113: je 0x10e8c7 */
    if (CC_E(fl)) goto L_10E8C7;
    /* 10E119: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 10E11E: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 10E123: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 10E129: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 10E12F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 10E131: mov byte ptr [esp + 0x12], al */
    U8((esp + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* 10E135: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 10E13B: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E13C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E13D: mov dword ptr [esp + 0x44], eax */
    U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 10E141: call dword ptr [edx + 0x48] */
    xb_pila_sp = esp - 16;
    XFN(lfn3, U32((edx + 0x48u), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E144: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 10E146: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E147: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E148: mov ecx, ebx */
    ecx = ebx;
    /* 10E14A: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    XFN(lfn3, U32((eax + 0x8u), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E14D: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 10E150: mov ecx, esi */
    ecx = esi;
    /* 10E152: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10E155: lea eax, [ecx + edx] */
    eax = (ecx + edx);
    /* 10E158: mov ecx, dword ptr [esp + 0x3c] */
    ecx = U32((esp + 0x3Cu), 0);
    /* 10E15C: lea edi, [eax + 0x110] */
    edi = (eax + 0x110u);
    /* 10E162: mov dword ptr [edi + 4], 0 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x0u);
    /* 10E169: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 10E170: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10E172: je 0x10e1af */
    if (CC_E(fl)) goto L_10E1AF;
    /* 10E174: mov eax, dword ptr [ecx + 0x1920] */
    eax = U32((ecx + 0x1920u), 0);
    /* 10E17A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10E17C: jne 0x10e8c7 */
    if (CC_NE(fl)) goto L_10E8C7;
    /* 10E182: mov dword ptr [edi + 4], 0xc */
    U32((edi + 0x4u), 0) = (uint32_t)(0xCu);
    /* 10E189: mov ecx, dword ptr [ecx + 0x27d0] */
    ecx = U32((ecx + 0x27D0u), 0);
    /* 10E18F: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10E195: mov eax, dword ptr [ecx + 0x4cfee0] */
    eax = U32((ecx + 0x4CFEE0u), 0);
    /* 10E19B: lea ecx, [ecx + 0x4cfee0] */
    ecx = (ecx + 0x4CFEE0u);
    /* 10E1A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E1A2: push 0x13 */
    esp -= 4;
    U32(esp, 0) = 0x13u;
    /* 10E1A4: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    XFN(lfn3, U32((eax + 0xCu), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E1A7: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10E1A8: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10E1A9: mov esp, ebp */
    esp = ebp;
    /* 10E1AB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10E1AC: ret 8 */
    goto Lret;
L_10E1AF: ;
    /* 10E1AF: movss xmm0, dword ptr [eax + 0x130] */
    xm0.u[0] = U32((eax + 0x130u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E1B7: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 10E1BE: ja 0x10e8c7 */
    if (CC_A(fl)) goto L_10E8C7;
    /* 10E1C4: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 10E1C7: mov byte ptr [ecx + 0xd], 0 */
    U8((ecx + 0xDu), 0) = (uint8_t)(0x0u);
    /* 10E1CB: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 10E1D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10E1D3: je 0x10e1e4 */
    if (CC_E(fl)) goto L_10E1E4;
    /* 10E1D5: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 10E1DB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10E1DD: mov byte ptr [esp + 0x13], 1 */
    U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
    /* 10E1E2: je 0x10e1e9 */
    if (CC_E(fl)) goto L_10E1E9;
L_10E1E4: ;
    /* 10E1E4: mov byte ptr [esp + 0x13], 0 */
    U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
L_10E1E9: ;
    /* 10E1E9: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 10E1EC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10E1EE: je 0x10e799 */
    if (CC_E(fl)) goto L_10E799;
    /* 10E1F4: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 10E1FA: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10E1FD: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 10E202: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 10E206: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* 10E209: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 10E20E: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 10E211: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 10E215: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps((esp + 0x80u), &xm0);
    /* 10E21D: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 10E221: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E222: mov dword ptr [esp + 0xc], ecx */
    U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 10E226: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps((esp + 0x94u), &xm0);
    /* 10E22E: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(U32(esp, 0));
    esp += 4;
    /* 10E233: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 10E237: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E238: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E239: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 10E23D: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 10E242: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E245: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E246: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 10E24A: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 10E24E: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
    /* 10E253: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 10E256: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 10E259: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10E25C: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps((esp + 0x60u), &xm0);
    /* 10E261: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 10E265: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* 10E268: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 10E26D: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 10E270: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 10E274: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps((esp + 0x80u), &xm0);
    /* 10E27C: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 10E280: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E281: mov dword ptr [esp + 0x20], eax */
    U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 10E285: mov dword ptr [esp + 0x1c], ecx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 10E289: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps((esp + 0x94u), &xm0);
    /* 10E291: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(U32(esp, 0));
    esp += 4;
    /* 10E296: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 10E29A: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E29B: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E29C: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 10E2A0: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 10E2A5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E2A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E2A9: lea eax, [esp + 0xc4] */
    eax = (esp + 0xC4u);
    /* 10E2B0: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 10E2B4: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
    /* 10E2B9: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 10E2BC: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 10E2BF: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 10E2C2: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 10E2C5: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 10E2C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E2CA: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 10E2CD: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 10E2D1: lea esi, [edi + 0xc] */
    esi = (edi + 0xCu);
    /* 10E2D4: lea edx, [edi + 8] */
    edx = (edi + 0x8u);
    /* 10E2D7: call 0x10ddb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0010DDB0)(eax, edx, esi, U32(esp, 0));
    esp += 4;
    /* 10E2DC: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 10E2E0: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 10E2E4: lea esi, [edi + 0x14] */
    esi = (edi + 0x14u);
    /* 10E2E7: lea edx, [edi + 0x10] */
    edx = (edi + 0x10u);
    /* 10E2EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E2EB: call 0x10ddb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0010DDB0)(eax, edx, esi, U32(esp, 0));
    esp += 4;
    /* 10E2F0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10E2F3: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10E2F9: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10E2FC: mov byte ptr [edi + 0x18], 0 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x0u);
    /* 10E300: jbe 0x10e32c */
    if (CC_BE(fl)) goto L_10E32C;
    /* 10E302: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 10E306: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 10E30A: call 0xff560 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_000FF560)(eax, ecx);
    /* 10E30F: comiss xmm0, dword ptr [0x3b1b30] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1B30u, 0));
    /* 10E316: jbe 0x10e329 */
    if (CC_BE(fl)) goto L_10E329;
    /* 10E318: movss xmm1, dword ptr [0x3b2164] */
    xm1.u[0] = U32(0x003B2164u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10E320: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10E323: jbe 0x10e329 */
    if (CC_BE(fl)) goto L_10E329;
    /* 10E325: mov byte ptr [edi + 0x18], 1 */
    U8((edi + 0x18u), 0) = (uint8_t)(0x1u);
L_10E329: ;
    /* 10E329: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_10E32C: ;
    /* 10E32C: movss xmm1, dword ptr [ebx + 0xbc] */
    xm1.u[0] = U32((ebx + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10E334: mulss xmm1, dword ptr [0x389d0c] */
    xm1.f[0] = xm1.f[0] * F32(0x00389D0Cu, 0);
    /* 10E33C: comiss xmm1, dword ptr [0x3b1fcc] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1FCCu, 0));
    /* 10E343: jbe 0x10e34b */
    if (CC_BE(fl)) goto L_10E34B;
    /* 10E345: mov byte ptr [edi + 0x1a], 1 */
    U8((edi + 0x1Au), 0) = (uint8_t)(0x1u);
    /* 10E349: jmp 0x10e34f */
    goto L_10E34F;
L_10E34B: ;
    /* 10E34B: mov byte ptr [edi + 0x1a], 0 */
    U8((edi + 0x1Au), 0) = (uint8_t)(0x0u);
L_10E34F: ;
    /* 10E34F: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10E355: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10E358: mov dword ptr [esp + 0xc], 4 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x4u);
    /* 10E360: ja 0x10e36a */
    if (CC_A(fl)) goto L_10E36A;
    /* 10E362: mov dword ptr [esp + 0xc], 8 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x8u);
L_10E36A: ;
    /* 10E36A: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 10E36D: mov eax, dword ptr [edx + 0x28] */
    eax = U32((edx + 0x28u), 0);
    /* 10E370: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 10E372: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 10E375: jne 0x10e385 */
    if (CC_NE(fl)) goto L_10E385;
    /* 10E377: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 10E37A: mov ecx, dword ptr [eax + 0x2420] */
    ecx = U32((eax + 0x2420u), 0);
    /* 10E380: mov dword ptr [edi + 0x1c], ecx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 10E383: jmp 0x10e3a0 */
    goto L_10E3A0;
L_10E385: ;
    /* 10E385: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 10E388: jne 0x10e399 */
    if (CC_NE(fl)) goto L_10E399;
    /* 10E38A: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 10E38D: movsx eax, byte ptr [edx + 0x173] */
    eax = SX8(U8((edx + 0x173u), 0));
    /* 10E394: mov dword ptr [edi + 0x1c], eax */
    U32((edi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 10E397: jmp 0x10e3a0 */
    goto L_10E3A0;
L_10E399: ;
    /* 10E399: mov dword ptr [edi + 0x1c], 1 */
    U32((edi + 0x1Cu), 0) = (uint32_t)(0x1u);
L_10E3A0: ;
    /* 10E3A0: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 10E3A3: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E3A6: je 0x10e3c2 */
    if (CC_E(fl)) goto L_10E3C2;
    /* 10E3A8: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E3AB: je 0x10e3c2 */
    if (CC_E(fl)) goto L_10E3C2;
    /* 10E3AD: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E3B0: je 0x10e3c2 */
    if (CC_E(fl)) goto L_10E3C2;
    /* 10E3B2: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E3B5: je 0x10e3c2 */
    if (CC_E(fl)) goto L_10E3C2;
    /* 10E3B7: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 10E3BA: je 0x10e3c2 */
    if (CC_E(fl)) goto L_10E3C2;
    /* 10E3BC: mov byte ptr [edi + 0x19], 0 */
    U8((edi + 0x19u), 0) = (uint8_t)(0x0u);
    /* 10E3C0: jmp 0x10e3c6 */
    goto L_10E3C6;
L_10E3C2: ;
    /* 10E3C2: mov byte ptr [edi + 0x19], 1 */
    U8((edi + 0x19u), 0) = (uint8_t)(0x1u);
L_10E3C6: ;
    /* 10E3C6: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10E3CC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10E3CF: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10E3D5: jbe 0x10e3ec */
    if (CC_BE(fl)) goto L_10E3EC;
    /* 10E3D7: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10E3DA: jbe 0x10e3e4 */
    if (CC_BE(fl)) goto L_10E3E4;
    /* 10E3DC: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
    /* 10E3E2: jmp 0x10e3ff */
    goto L_10E3FF;
L_10E3E4: ;
    /* 10E3E4: mov dword ptr [edi], 1 */
    U32((edi), 0) = (uint32_t)(0x1u);
    /* 10E3EA: jmp 0x10e3ff */
    goto L_10E3FF;
L_10E3EC: ;
    /* 10E3EC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10E3EF: jbe 0x10e3f9 */
    if (CC_BE(fl)) goto L_10E3F9;
    /* 10E3F1: mov dword ptr [edi], 2 */
    U32((edi), 0) = (uint32_t)(0x2u);
    /* 10E3F7: jmp 0x10e3ff */
    goto L_10E3FF;
L_10E3F9: ;
    /* 10E3F9: mov dword ptr [edi], 3 */
    U32((edi), 0) = (uint32_t)(0x3u);
L_10E3FF: ;
    /* 10E3FF: mov ecx, dword ptr [esp + 0x1c] */
    ecx = U32((esp + 0x1Cu), 0);
    /* 10E403: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 10E406: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 10E40A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E40B: mov ecx, dword ptr [esp + 0x10] */
    ecx = U32((esp + 0x10u), 0);
    /* 10E40F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E410: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E411: call 0x10de90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0010DE90)(ecx, edx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10E416: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E418: jne 0x10e801 */
    if (CC_NE(fl)) goto L_10E801;
    /* 10E41E: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, U8((esp + 0x13u), 0));
    /* 10E422: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E424: je 0x10e452 */
    if (CC_E(fl)) goto L_10E452;
    /* 10E426: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E42E: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 10E436: movss xmm1, dword ptr [0x3a1dc0] */
    xm1.u[0] = U32(0x003A1DC0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10E43E: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10E441: jbe 0x10e452 */
    if (CC_BE(fl)) goto L_10E452;
    /* 10E443: mov eax, esi */
    eax = esi;
    /* 10E445: call 0x155d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000155D0)(eax);
    /* 10E44A: test al, 3 */
    (void)lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u);
    /* 10E44C: je 0x10e801 */
    if (CC_E(fl)) goto L_10E801;
L_10E452: ;
    /* 10E452: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 10E456: mov ecx, ebx */
    ecx = ebx;
    /* 10E458: call 0x10c8f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010C8F0)(eax, ecx);
    /* 10E45D: mov eax, edi */
    eax = edi;
    /* 10E45F: call 0x10c940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010C940)(eax);
    /* 10E464: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E466: je 0x10e4a5 */
    if (CC_E(fl)) goto L_10E4A5;
    /* 10E468: mov edx, dword ptr [esi + 0x580] */
    edx = U32((esi + 0x580u), 0);
    /* 10E46E: mov ecx, dword ptr [esp + 0xc] */
    ecx = U32((esp + 0xCu), 0);
    /* 10E472: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10E474: mov esi, edx */
    esi = edx;
    /* 10E476: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E477: or ecx, 2 */
    ecx = lf_logic(&fl, ecx | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E47A: mov eax, ebx */
    eax = ebx;
    /* 10E47C: mov dword ptr [esp + 0x10], edx */
    U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 10E480: call 0x125780 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125780)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E485: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 10E48B: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E48E: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E48F: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E490: push 0x10 */
    esp -= 4;
    U32(esp, 0) = 0x10u;
    /* 10E492: mov esi, ebx */
    esi = ebx;
    /* 10E494: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10E499: mov dword ptr [edi + 4], 1 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x1u);
    /* 10E4A0: jmp 0x10e801 */
    goto L_10E801;
L_10E4A5: ;
    /* 10E4A5: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E4AD: comiss xmm0, dword ptr [ebx + 0xbc] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0xBCu), 0));
    /* 10E4B4: jbe 0x10e565 */
    if (CC_BE(fl)) goto L_10E565;
    /* 10E4BA: mov eax, esi */
    eax = esi;
    /* 10E4BC: call 0x155d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000155D0)(eax);
    /* 10E4C1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10E4C3: mov ecx, 5 */
    ecx = 0x5u;
    /* 10E4C8: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 10E4CA: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10E4CC: jne 0x10e565 */
    if (CC_NE(fl)) goto L_10E565;
    /* 10E4D2: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 10E4D6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 10E4DA: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 10E4DF: comiss xmm0, dword ptr [0x3a6d80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D80u, 0));
    /* 10E4E6: jbe 0x10e565 */
    if (CC_BE(fl)) goto L_10E565;
    /* 10E4E8: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 10E4EC: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 10E4F0: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 10E4F5: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 10E4F8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10E4FB: mov dword ptr [esp + 0xc], 1 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 10E503: ja 0x10e50d */
    if (CC_A(fl)) goto L_10E50D;
    /* 10E505: mov dword ptr [esp + 0xc], 2 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x2u);
L_10E50D: ;
    /* 10E50D: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E515: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10E51B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E523: mov eax, esi */
    eax = esi;
    /* 10E525: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10E52B: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 10E530: fadd st(0), st(0) */
    fp[0] = x87_add(fp[0], fp[0]);
    /* 10E532: fstp dword ptr [esp + 0x14] */
    U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10E536: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E53C: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x1Cu), 0));
    /* 10E542: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x18u), 0));
    /* 10E548: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 10E54E: mov edx, dword ptr [esp + 8] */
    edx = U32((esp + 0x8u), 0);
    /* 10E552: mov ecx, dword ptr [esp + 0xc] */
    ecx = U32((esp + 0xCu), 0);
    /* 10E556: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10E558: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E559: mov eax, ebx */
    eax = ebx;
    /* 10E55B: call 0x125780 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125780)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E560: jmp 0x10e801 */
    goto L_10E801;
L_10E565: ;
    /* 10E565: mov al, byte ptr [edi + 0x1a] */
    SET_LO8(eax, U8((edi + 0x1Au), 0));
    /* 10E568: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E56A: je 0x10e612 */
    if (CC_E(fl)) goto L_10E612;
    /* 10E570: mov eax, esi */
    eax = esi;
    /* 10E572: call 0x155d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000155D0)(eax);
    /* 10E577: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10E579: mov ecx, 5 */
    ecx = 0x5u;
    /* 10E57E: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 10E580: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10E582: jne 0x10e612 */
    if (CC_NE(fl)) goto L_10E612;
    /* 10E588: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 10E58C: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E590: subss xmm0, dword ptr [eax + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x10u), 0);
    /* 10E595: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10E59A: subss xmm1, dword ptr [eax + 0x14] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x14u), 0);
    /* 10E59F: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 10E5A5: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 10E5AB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10E5AE: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 10E5B4: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 10E5BA: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E5BE: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 10E5C2: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 10E5C6: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E5C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E5C8: lea eax, [esp + 0xc8] */
    eax = (esp + 0xC8u);
    /* 10E5CF: movss dword ptr [esp + 0x2c], xmm1 */
    U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 10E5D5: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 10E5DB: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 10E5E0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E5E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E5E4: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 10E5E8: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 10E5EC: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
    /* 10E5F1: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 10E5F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E5F6: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 10E5FA: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E5FB: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 10E5FF: mov eax, ebx */
    eax = ebx;
    /* 10E601: call 0x125890 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125890)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E606: mov dword ptr [edi + 4], 2 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x2u);
    /* 10E60D: jmp 0x10e801 */
    goto L_10E801;
L_10E612: ;
    /* 10E612: mov eax, edi */
    eax = edi;
    /* 10E614: call 0x10c960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010C960)(eax);
    /* 10E619: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E61B: je 0x10e657 */
    if (CC_E(fl)) goto L_10E657;
    /* 10E61D: mov eax, dword ptr [esi + 0x584] */
    eax = U32((esi + 0x584u), 0);
    /* 10E623: mov ecx, dword ptr [esp + 0xc] */
    ecx = U32((esp + 0xCu), 0);
    /* 10E627: mov esi, eax */
    esi = eax;
    /* 10E629: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10E62B: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 10E62F: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E630: mov eax, ebx */
    eax = ebx;
    /* 10E632: call 0x125780 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125780)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E637: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 10E63D: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E640: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E641: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E642: push 0x10 */
    esp -= 4;
    U32(esp, 0) = 0x10u;
    /* 10E644: mov esi, ebx */
    esi = ebx;
    /* 10E646: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10E64B: mov dword ptr [edi + 4], 3 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x3u);
    /* 10E652: jmp 0x10e801 */
    goto L_10E801;
L_10E657: ;
    /* 10E657: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10E659: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E65C: ja 0x10e740 */
    if (CC_A(fl)) goto L_10E740;
    /* 10E662: jmp dword ptr [eax*4 + 0x10e8d0] */
    switch (eax) {
    case 0: goto L_10E669;
    case 1: goto L_10E6C6;
    case 2: goto L_10E720;
    case 3: goto L_10E669;
    default: goto Lret;
    }
L_10E669: ;
    /* 10E669: mov al, byte ptr [edi + 0x19] */
    SET_LO8(eax, U8((edi + 0x19u), 0));
    /* 10E66C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E66E: jne 0x10e68f */
    if (CC_NE(fl)) goto L_10E68F;
    /* 10E670: mov eax, esi */
    eax = esi;
    /* 10E672: call 0x155d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000155D0)(eax);
    /* 10E677: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 10E679: je 0x10e68f */
    if (CC_E(fl)) goto L_10E68F;
    /* 10E67B: movss xmm0, dword ptr [esi + 0x584] */
    xm0.u[0] = U32((esi + 0x584u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E683: mov dword ptr [edi + 4], 4 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x4u);
    /* 10E68A: jmp 0x10e73a */
    goto L_10E73A;
L_10E68F: ;
    /* 10E68F: mov al, byte ptr [edi + 0x1a] */
    SET_LO8(eax, U8((edi + 0x1Au), 0));
    /* 10E692: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E694: movss xmm0, dword ptr [esi + 0x57c] */
    xm0.u[0] = U32((esi + 0x57Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E69C: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 10E6A2: je 0x10e6b5 */
    if (CC_E(fl)) goto L_10E6B5;
    /* 10E6A4: or dword ptr [esp + 0xc], 2 */
    U32((esp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esp + 0xCu), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 10E6A9: mov dword ptr [edi + 4], 5 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x5u);
    /* 10E6B0: jmp 0x10e740 */
    goto L_10E740;
L_10E6B5: ;
    /* 10E6B5: mov dword ptr [esp + 0xc], 1 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 10E6BD: mov dword ptr [edi + 4], 6 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x6u);
    /* 10E6C4: jmp 0x10e740 */
    goto L_10E740;
L_10E6C6: ;
    /* 10E6C6: mov al, byte ptr [edi + 0x19] */
    SET_LO8(eax, U8((edi + 0x19u), 0));
    /* 10E6C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E6CB: jne 0x10e6f0 */
    if (CC_NE(fl)) goto L_10E6F0;
    /* 10E6CD: mov eax, esi */
    eax = esi;
    /* 10E6CF: call 0x155d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000155D0)(eax);
    /* 10E6D4: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 10E6D6: je 0x10e6f0 */
    if (CC_E(fl)) goto L_10E6F0;
    /* 10E6D8: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 10E6DC: movss xmm0, dword ptr [esi + 0x57c] */
    xm0.u[0] = U32((esi + 0x57Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E6E4: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E6E7: mov dword ptr [edi + 4], 7 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x7u);
    /* 10E6EE: jmp 0x10e736 */
    goto L_10E736;
L_10E6F0: ;
    /* 10E6F0: mov al, byte ptr [edi + 0x1a] */
    SET_LO8(eax, U8((edi + 0x1Au), 0));
    /* 10E6F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E6F5: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 10E6F9: je 0x10e70f */
    if (CC_E(fl)) goto L_10E70F;
    /* 10E6FB: movss xmm0, dword ptr [esi + 0x57c] */
    xm0.u[0] = U32((esi + 0x57Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E703: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E706: mov dword ptr [edi + 4], 8 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x8u);
    /* 10E70D: jmp 0x10e736 */
    goto L_10E736;
L_10E70F: ;
    /* 10E70F: movss xmm0, dword ptr [esi + 0x580] */
    xm0.u[0] = U32((esi + 0x580u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E717: mov dword ptr [edi + 4], 9 */
    U32((edi + 0x4u), 0) = (uint32_t)(0x9u);
    /* 10E71E: jmp 0x10e733 */
    goto L_10E733;
L_10E720: ;
    /* 10E720: movss xmm0, dword ptr [esi + 0x580] */
    xm0.u[0] = U32((esi + 0x580u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E728: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 10E72C: mov dword ptr [edi + 4], 0xa */
    U32((edi + 0x4u), 0) = (uint32_t)(0xAu);
L_10E733: ;
    /* 10E733: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_10E736: ;
    /* 10E736: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
L_10E73A: ;
    /* 10E73A: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
L_10E740: ;
    /* 10E740: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E748: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 10E750: movss xmm1, dword ptr [0x3a2ce8] */
    xm1.u[0] = U32(0x003A2CE8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10E758: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10E75B: jbe 0x10e771 */
    if (CC_BE(fl)) goto L_10E771;
    /* 10E75D: movss xmm0, dword ptr [esi + 0x594] */
    xm0.u[0] = U32((esi + 0x594u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E765: mulss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x8u), 0);
    /* 10E76B: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
L_10E771: ;
    /* 10E771: mov esi, dword ptr [esp + 8] */
    esi = U32((esp + 0x8u), 0);
    /* 10E775: mov ecx, dword ptr [esp + 0xc] */
    ecx = U32((esp + 0xCu), 0);
    /* 10E779: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 10E77B: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E77C: mov eax, ebx */
    eax = ebx;
    /* 10E77E: call 0x125780 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00125780)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10E783: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 10E789: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E78C: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E78D: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E78E: push 0x10 */
    esp -= 4;
    U32(esp, 0) = 0x10u;
    /* 10E790: mov esi, ebx */
    esi = ebx;
    /* 10E792: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10E797: jmp 0x10e801 */
    goto L_10E801;
L_10E799: ;
    /* 10E799: lea ecx, [ebx + 0x160] */
    ecx = (ebx + 0x160u);
    /* 10E79F: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 10E7A3: call 0x10e8e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010E8E0)(eax, ecx);
    /* 10E7A8: mov esi, dword ptr [ebx + 0x204] */
    esi = U32((ebx + 0x204u), 0);
    /* 10E7AE: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 10E7B1: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 10E7B5: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 10E7BA: movss xmm1, dword ptr [0x3b21a0] */
    xm1.u[0] = U32(0x003B21A0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10E7C2: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10E7C5: jbe 0x10e7fa */
    if (CC_BE(fl)) goto L_10E7FA;
    /* 10E7C7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 10E7CA: mov ecx, dword ptr [eax + 0x590] */
    ecx = U32((eax + 0x590u), 0);
    /* 10E7D0: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E7D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E7D4: mov edx, ecx */
    edx = ecx;
    /* 10E7D6: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E7D7: push 2 */
    esp -= 4;
    U32(esp, 0) = 0x2u;
    /* 10E7D9: mov esi, ebx */
    esi = ebx;
    /* 10E7DB: mov dword ptr [esp + 0x14], ecx */
    U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 10E7DF: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10E7E4: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 10E7EA: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 10E7EE: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E7F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E7F2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E7F3: push 0x10 */
    esp -= 4;
    U32(esp, 0) = 0x10u;
    /* 10E7F5: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
L_10E7FA: ;
    /* 10E7FA: mov dword ptr [edi + 4], 0xb */
    U32((edi + 0x4u), 0) = (uint32_t)(0xBu);
L_10E801: ;
    /* 10E801: mov ecx, dword ptr [esp + 0x3c] */
    ecx = U32((esp + 0x3Cu), 0);
    /* 10E805: cmp dword ptr [ecx + 0x1920], 2 */
    (void)lf_sub(&fl, U32((ecx + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 10E80C: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, U8((esp + 0x12u), 0));
    /* 10E810: jne 0x10e84a */
    if (CC_NE(fl)) goto L_10E84A;
    /* 10E812: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E814: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E81C: jne 0x10e826 */
    if (CC_NE(fl)) goto L_10E826;
    /* 10E81E: movss xmm0, dword ptr [0x3b1ac8] */
    xm0.u[0] = U32(0x003B1AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_10E826: ;
    /* 10E826: movss dword ptr [edi + 0x20], xmm0 */
    U32((edi + 0x20u), 0) = xm0.u[0];
    /* 10E82B: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E833: movss dword ptr [edi + 0x2c], xmm0 */
    U32((edi + 0x2Cu), 0) = xm0.u[0];
    /* 10E838: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10E83B: movss dword ptr [edi + 0x38], xmm0 */
    U32((edi + 0x38u), 0) = xm0.u[0];
    /* 10E840: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E848: jmp 0x10e892 */
    goto L_10E892;
L_10E84A: ;
    /* 10E84A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E84C: je 0x10e870 */
    if (CC_E(fl)) goto L_10E870;
    /* 10E84E: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 10E853: call 0x17450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017450)(eax);
    /* 10E858: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10E85A: je 0x10e866 */
    if (CC_E(fl)) goto L_10E866;
    /* 10E85C: movss xmm0, dword ptr [0x3b201c] */
    xm0.u[0] = U32(0x003B201Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E864: jmp 0x10e878 */
    goto L_10E878;
L_10E866: ;
    /* 10E866: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E86E: jmp 0x10e878 */
    goto L_10E878;
L_10E870: ;
    /* 10E870: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_10E878: ;
    /* 10E878: movss dword ptr [edi + 0x20], xmm0 */
    U32((edi + 0x20u), 0) = xm0.u[0];
    /* 10E87D: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10E885: movss dword ptr [edi + 0x2c], xmm0 */
    U32((edi + 0x2Cu), 0) = xm0.u[0];
    /* 10E88A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10E88D: movss dword ptr [edi + 0x38], xmm0 */
    U32((edi + 0x38u), 0) = xm0.u[0];
L_10E892: ;
    /* 10E892: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10E894: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 10E897: mov dword ptr [edi + 0x34], eax */
    U32((edi + 0x34u), 0) = (uint32_t)(eax);
    /* 10E89A: movss dword ptr [edi + 0x24], xmm0 */
    U32((edi + 0x24u), 0) = xm0.u[0];
    /* 10E89F: mov eax, dword ptr [ecx + 0x1920] */
    eax = U32((ecx + 0x1920u), 0);
    /* 10E8A5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10E8A7: jne 0x10e8c7 */
    if (CC_NE(fl)) goto L_10E8C7;
    /* 10E8A9: mov ecx, dword ptr [ecx + 0x27d0] */
    ecx = U32((ecx + 0x27D0u), 0);
    /* 10E8AF: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 10E8B5: mov edx, dword ptr [ecx + 0x4cfee0] */
    edx = U32((ecx + 0x4CFEE0u), 0);
    /* 10E8BB: lea ecx, [ecx + 0x4cfee0] */
    ecx = (ecx + 0x4CFEE0u);
    /* 10E8C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10E8C2: push 0x13 */
    esp -= 4;
    U32(esp, 0) = 0x13u;
    /* 10E8C4: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    XFN(lfn3, U32((edx + 0xCu), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
L_10E8C7: ;
    /* 10E8C7: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10E8C8: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10E8C9: mov esp, ebp */
    esp = ebp;
    /* 10E8CB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10E8CC: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0010E0F0_nat(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a, uint32_t b);
void fn_0010E0F0(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a, uint32_t b) { if (xk_elev_cal(0x0010E0F0U)) { fn_0010E0F0_elev((uint32_t)eax, (uint32_t)ecx, (uint32_t)ebx, (uint32_t)a, (uint32_t)b); return; } fn_0010E0F0_nat(eax, ecx, ebx, a, b); }
