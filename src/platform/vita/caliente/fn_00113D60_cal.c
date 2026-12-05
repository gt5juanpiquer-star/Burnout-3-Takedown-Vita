/* 0x00113D60 — elevado automáticamente de 2311 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);

void fn_00113D60_elev(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1168), esp;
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
    esp = lf_base + 1168 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_113D60: ;
    /* 113D60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113D61: mov ebp, esp */
    ebp = esp;
    /* 113D63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 113D66: sub esp, 0x2b4 */
    esp = lf_sub(&fl, esp, 0x2B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 113D6C: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 113D6F: mov eax, dword ptr [ecx + 0x24] */
    eax = U32((ecx + 0x24u), 0);
    /* 113D72: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113D73: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113D74: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 113D77: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113D78: mov edi, dword ptr [ecx + 0x28] */
    edi = U32((ecx + 0x28u), 0);
    /* 113D7B: mov ebx, dword ptr [edi + 0xc] */
    ebx = U32((edi + 0xCu), 0);
    /* 113D7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113D7F: mov dword ptr [esp + 0x1c], esi */
    U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 113D83: call 0x110050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00110050)(U32(esp, 0), edi);
    esp += 4;
    /* 113D88: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 113D8B: mov edi, dword ptr [ecx + 0x24] */
    edi = U32((ecx + 0x24u), 0);
    /* 113D8E: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 113D92: mov eax, dword ptr [ecx + 0x28] */
    eax = U32((ecx + 0x28u), 0);
    /* 113D95: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113D96: call 0x110050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00110050)(U32(esp, 0), edi);
    esp += 4;
    /* 113D9B: cmp dword ptr [esp + 0x1c], 2 */
    (void)lf_sub(&fl, U32((esp + 0x1Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 113DA0: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 113DA3: mov dword ptr [esp + 0x4c], eax */
    U32((esp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 113DA7: mov byte ptr [edi + 0x2c], 0 */
    U8((edi + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 113DAB: jne 0x113db6 */
    if (CC_NE(fl)) goto L_113DB6;
    /* 113DAD: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 113DB0: je 0x11465e */
    if (CC_E(fl)) goto L_11465E;
L_113DB6: ;
    /* 113DB6: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 113DB9: cmp byte ptr [eax], 4 */
    (void)lf_sub(&fl, U8((eax), 0), 0x4u, 0xFFu, 0x80u);
    /* 113DBC: jne 0x113dd2 */
    if (CC_NE(fl)) goto L_113DD2;
    /* 113DBE: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 113DC1: cmp byte ptr [eax], 4 */
    (void)lf_sub(&fl, U8((eax), 0), 0x4u, 0xFFu, 0x80u);
    /* 113DC4: jne 0x113dd2 */
    if (CC_NE(fl)) goto L_113DD2;
    /* 113DC6: cmp dword ptr [esi + 0x2424], ebx */
    (void)lf_sub(&fl, U32((esi + 0x2424u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 113DCC: je 0x11465e */
    if (CC_E(fl)) goto L_11465E;
L_113DD2: ;
    /* 113DD2: mov al, byte ptr [0x4a5673] */
    SET_LO8(eax, U8(0x004A5673u, 0));
    /* 113DD7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113DD9: je 0x113f80 */
    if (CC_E(fl)) goto L_113F80;
    /* 113DDF: cmp byte ptr [esi + 0x20c], 1 */
    (void)lf_sub(&fl, U8((esi + 0x20Cu), 0), 0x1u, 0xFFu, 0x80u);
    /* 113DE6: jne 0x113f80 */
    if (CC_NE(fl)) goto L_113F80;
    /* 113DEC: cmp byte ptr [ebx + 0x20c], 1 */
    (void)lf_sub(&fl, U8((ebx + 0x20Cu), 0), 0x1u, 0xFFu, 0x80u);
    /* 113DF3: jne 0x113f80 */
    if (CC_NE(fl)) goto L_113F80;
    /* 113DF9: movaps xmm0, xmmword ptr [esi + 0x1d0] */
    lf_load_ps(&xm0, (esi + 0x1D0u));
    /* 113E00: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 113E06: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 113E0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113E0B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113E0C: movaps xmmword ptr [esp + 0x58], xmm0 */
    lf_store_ps((esp + 0x58u), &xm0);
    /* 113E11: movaps xmm0, xmmword ptr [esi + 0x1e0] */
    lf_load_ps(&xm0, (esi + 0x1E0u));
    /* 113E18: mov esi, dword ptr [esi + 0x204] */
    esi = U32((esi + 0x204u), 0);
    /* 113E1E: lea ecx, [esp + 0x98] */
    ecx = (esp + 0x98u);
    /* 113E25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113E26: movaps xmmword ptr [esp + 0x6c], xmm0 */
    lf_store_ps((esp + 0x6Cu), &xm0);
    /* 113E2B: movaps xmm0, xmmword ptr [ebx + 0x1d0] */
    lf_load_ps(&xm0, (ebx + 0x1D0u));
    /* 113E32: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113E33: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 113E37: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps((esp + 0xA0u), &xm0);
    /* 113E3F: movaps xmm0, xmmword ptr [ebx + 0x1e0] */
    lf_load_ps(&xm0, (ebx + 0x1E0u));
    /* 113E46: lea eax, [ebx + 0x70] */
    eax = (ebx + 0x70u);
    /* 113E49: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113E4A: lea edi, [esp + 0x84] */
    edi = (esp + 0x84u);
    /* 113E51: lea esi, [esp + 0x44] */
    esi = (esp + 0x44u);
    /* 113E55: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps((esp + 0xB4u), &xm0);
    /* 113E5D: call 0x1092c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001092C0)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), esi, edi);
    /* 113E62: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 113E65: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 113E68: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113E6A: mov byte ptr [ecx + 0x2c], al */
    U8((ecx + 0x2Cu), 0) = (uint8_t)(LO8(eax));
    /* 113E6D: je 0x113f45 */
    if (CC_E(fl)) goto L_113F45;
    /* 113E73: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 113E79: movaps xmm2, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm2, (esp + 0x70u));
    /* 113E7E: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 113E86: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 113E8A: movss dword ptr [esp + 0x10], xmm3 */
    U32((esp + 0x10u), 0) = xm3.u[0];
    /* 113E90: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 113E94: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 113E98: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 113E9C: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 113E9F: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 113EA2: movss dword ptr [esp + 0x10], xmm4 */
    U32((esp + 0x10u), 0) = xm4.u[0];
    /* 113EA8: mov dword ptr [esp + 0x294], 1 */
    U32((esp + 0x294u), 0) = (uint32_t)(0x1u);
    /* 113EB3: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 113EB9: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 113EBD: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 113EC1: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 113EC5: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 113EC8: movaps xmm1, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm1, (edx + 0x30u));
    /* 113ECC: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 113ECF: movss dword ptr [esp + 0x10], xmm3 */
    U32((esp + 0x10u), 0) = xm3.u[0];
    /* 113ED5: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 113ED9: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 113EDD: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 113EE1: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 113EE4: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 113EE8: movaps xmmword ptr [esp + 0x110], xmm1 */
    lf_store_ps((esp + 0x110u), &xm1);
    /* 113EF0: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 113EF6: movss dword ptr [esp + 0x10], xmm4 */
    U32((esp + 0x10u), 0) = xm4.u[0];
    /* 113EFC: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 113F00: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 113F04: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 113F07: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 113F0B: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 113F0E: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 113F12: movaps xmmword ptr [esp + 0x200], xmm0 */
    lf_store_ps((esp + 0x200u), &xm0);
    /* 113F1A: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 113F1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113F20: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 113F27: movaps xmmword ptr [esp + 0x2b4], xmm0 */
    lf_store_ps((esp + 0x2B4u), &xm0);
    /* 113F2F: call 0x11570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011570)(eax, U32(esp, 0));
    esp += 4;
    /* 113F34: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113F35: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 113F39: lea ecx, [esp + 0x2a4] */
    ecx = (esp + 0x2A4u);
    /* 113F40: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
L_113F45: ;
    /* 113F45: mov esi, dword ptr [esp + 0x18] */
    esi = U32((esp + 0x18u), 0);
    /* 113F49: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_113F4C: ;
    /* 113F4C: mov al, byte ptr [edi + 0x2c] */
    SET_LO8(eax, U8((edi + 0x2Cu), 0));
    /* 113F4F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113F51: je 0x11465e */
    if (CC_E(fl)) goto L_11465E;
    /* 113F57: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* 113F5A: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 113F5C: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 113F5E: je 0x113f68 */
    if (CC_E(fl)) goto L_113F68;
    /* 113F60: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113F62: je 0x113f68 */
    if (CC_E(fl)) goto L_113F68;
    /* 113F64: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 113F66: jne 0x113f9b */
    if (CC_NE(fl)) goto L_113F9B;
L_113F68: ;
    /* 113F68: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 113F6B: mov al, byte ptr [edx + 0x210] */
    SET_LO8(eax, U8((edx + 0x210u), 0));
    /* 113F71: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113F73: jne 0x113f9b */
    if (CC_NE(fl)) goto L_113F9B;
    /* 113F75: mov eax, 2 */
    eax = 0x2u;
    /* 113F7A: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 113F7E: jmp 0x113fa0 */
    goto L_113FA0;
L_113F80: ;
    /* 113F80: lea ecx, [esp + 0xb0] */
    ecx = (esp + 0xB0u);
    /* 113F87: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 113F89: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 113F8A: mov ecx, ebx */
    ecx = ebx;
    /* 113F8C: mov edx, esi */
    edx = esi;
    /* 113F8E: call 0x10ada0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0010ADA0)(U32(esp, 0), U32(esp, 4), edx, ecx);
    /* 113F93: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 113F96: mov byte ptr [edi + 0x2c], al */
    U8((edi + 0x2Cu), 0) = (uint8_t)(LO8(eax));
    /* 113F99: jmp 0x113f4c */
    XB_PUNTO();
    goto L_113F4C;
L_113F9B: ;
    /* 113F9B: mov eax, 2 */
    eax = 0x2u;
L_113FA0: ;
    /* 113FA0: mov byte ptr [esi + 0x211], 1 */
    U8((esi + 0x211u), 0) = (uint8_t)(0x1u);
    /* 113FA7: mov byte ptr [ebx + 0x211], 1 */
    U8((ebx + 0x211u), 0) = (uint8_t)(0x1u);
    /* 113FAE: mov ecx, dword ptr [esp + 0x294] */
    ecx = U32((esp + 0x294u), 0);
    /* 113FB5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 113FB7: je 0x11429c */
    if (CC_E(fl)) goto L_11429C;
    /* 113FBD: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 113FC3: movaps xmm1, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm1, (ecx + 0x30u));
    /* 113FC7: movaps xmm0, xmmword ptr [esp + 0x110] */
    lf_load_ps(&xm0, (esp + 0x110u));
    /* 113FCF: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 113FD5: cmp dword ptr [esp + 0x1c], eax */
    (void)lf_sub(&fl, U32((esp + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 113FD9: movaps xmm2, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm2, (edx + 0x30u));
    /* 113FDD: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 113FE0: movaps xmm1, xmmword ptr [esp + 0x200] */
    lf_load_ps(&xm1, (esp + 0x200u));
    /* 113FE8: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 113FEB: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 113FF0: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps((esp + 0x50u), &xm1);
    /* 113FF5: jne 0x113fff */
    if (CC_NE(fl)) goto L_113FFF;
    /* 113FF7: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 113FFA: jmp 0x11428b */
    goto L_11428B;
L_113FFF: ;
    /* 113FFF: cmp dword ptr [esp + 0x4c], eax */
    (void)lf_sub(&fl, U32((esp + 0x4Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 114003: jne 0x11401e */
    if (CC_NE(fl)) goto L_11401E;
    /* 114005: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 114008: movaps xmm1, xmmword ptr [esi + 0x130] */
    lf_load_ps(&xm1, (esi + 0x130u));
    /* 11400F: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 114012: movaps xmmword ptr [esi + 0x130], xmm1 */
    lf_store_ps((esi + 0x130u), &xm1);
    /* 114019: jmp 0x11429c */
    goto L_11429C;
L_11401E: ;
    /* 11401E: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 114022: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114023: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 114027: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114028: mov eax, edi */
    eax = edi;
    /* 11402A: call 0x115330 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00115330)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 11402F: mov edx, dword ptr [edi + 0x24] */
    edx = U32((edi + 0x24u), 0);
    /* 114032: cmp byte ptr [edx], 4 */
    (void)lf_sub(&fl, U8((edx), 0), 0x4u, 0xFFu, 0x80u);
    /* 114035: jne 0x114107 */
    if (CC_NE(fl)) goto L_114107;
    /* 11403B: mov eax, dword ptr [esi + 0x2424] */
    eax = U32((esi + 0x2424u), 0);
    /* 114041: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 114043: je 0x114107 */
    if (CC_E(fl)) goto L_114107;
    /* 114049: movss xmm0, dword ptr [eax + 0x1f0] */
    xm0.u[0] = U32((eax + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114051: addss xmm0, dword ptr [esi + 0x1f0] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x1F0u), 0);
    /* 114059: movss xmm1, dword ptr [ebx + 0x1f0] */
    xm1.u[0] = U32((ebx + 0x1F0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 114061: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 114065: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 114069: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11406A: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 11406E: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 114072: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 114076: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 11407C: call 0xbfeb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000BFEB0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 114081: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114089: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11408F: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 114094: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 114098: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11409E: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1140A2: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1140A6: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1140AA: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1140B0: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1140B3: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1140B6: movaps xmm2, xmmword ptr [esi + 0x130] */
    lf_load_ps(&xm2, (esi + 0x130u));
    /* 1140BD: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 1140C0: movaps xmmword ptr [esi + 0x130], xmm2 */
    lf_store_ps((esi + 0x130u), &xm2);
    /* 1140C7: mov eax, dword ptr [esi + 0x2424] */
    eax = U32((esi + 0x2424u), 0);
    /* 1140CD: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1140D1: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1140D5: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1140D9: add eax, 0x130 */
    eax = lf_add(&fl, eax, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 1140DE: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1140E1: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1140E4: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1140E7: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1140EA: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 1140ED: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1140F0: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 1140F4: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1140F8: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1140FE: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114102: jmp 0x114284 */
    goto L_114284;
L_114107: ;
    /* 114107: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 11410A: cmp byte ptr [ecx], 4 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x4u, 0xFFu, 0x80u);
    /* 11410D: jne 0x1141fb */
    if (CC_NE(fl)) goto L_1141FB;
    /* 114113: mov eax, dword ptr [ebx + 0x2424] */
    eax = U32((ebx + 0x2424u), 0);
    /* 114119: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11411B: je 0x1141fb */
    if (CC_E(fl)) goto L_1141FB;
    /* 114121: movss xmm1, dword ptr [eax + 0x1f0] */
    xm1.u[0] = U32((eax + 0x1F0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 114129: addss xmm1, dword ptr [ebx + 0x1f0] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0x1F0u), 0);
    /* 114131: addss xmm1, dword ptr [esi + 0x1f0] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x1F0u), 0);
    /* 114139: movss xmm0, dword ptr [esi + 0x1f0] */
    xm0.u[0] = U32((esi + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114141: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 114145: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 114149: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11414A: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 11414E: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 114152: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 114158: call 0xbfeb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000BFEB0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 11415D: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 114163: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11416B: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 11416F: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 114175: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 11417A: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 11417E: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 114182: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 114186: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 114189: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 11418C: movaps xmm1, xmmword ptr [esi + 0x130] */
    lf_load_ps(&xm1, (esi + 0x130u));
    /* 114193: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 114196: movaps xmmword ptr [esi + 0x130], xmm1 */
    lf_store_ps((esi + 0x130u), &xm1);
    /* 11419D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1141A0: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 1141A4: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1141AA: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1141AE: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1141B2: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1141B6: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1141B9: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1141BC: movaps xmm2, xmmword ptr [ebx + 0x130] */
    lf_load_ps(&xm2, (ebx + 0x130u));
    /* 1141C3: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1141C9: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 1141CC: movaps xmmword ptr [ebx + 0x130], xmm2 */
    lf_store_ps((ebx + 0x130u), &xm2);
    /* 1141D3: mov eax, dword ptr [ebx + 0x2424] */
    eax = U32((ebx + 0x2424u), 0);
    /* 1141D9: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1141DD: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1141E1: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1141E5: add eax, 0x130 */
    eax = lf_add(&fl, eax, 0x130u, 0xFFFFFFFFu, 0x80000000u);
    /* 1141EA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1141ED: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 1141F0: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 1141F3: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 1141F6: jmp 0x11429c */
    goto L_11429C;
L_1141FB: ;
    /* 1141FB: movss xmm1, dword ptr [ebx + 0x1f0] */
    xm1.u[0] = U32((ebx + 0x1F0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 114203: addss xmm1, dword ptr [esi + 0x1f0] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x1F0u), 0);
    /* 11420B: movss xmm0, dword ptr [esi + 0x1f0] */
    xm0.u[0] = U32((esi + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114213: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 114217: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114218: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 11421C: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 114220: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 114224: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 11422A: call 0xbfeb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000BFEB0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 11422F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114237: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 11423D: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 114242: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 114246: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11424C: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 114250: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114254: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 114258: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11425B: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11425E: movaps xmm0, xmmword ptr [esi + 0x130] */
    lf_load_ps(&xm0, (esi + 0x130u));
    /* 114265: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 114268: movaps xmmword ptr [esi + 0x130], xmm0 */
    lf_store_ps((esi + 0x130u), &xm0);
    /* 11426F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 114272: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 114276: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 11427A: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 114280: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_114284: ;
    /* 114284: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 114288: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
L_11428B: ;
    /* 11428B: movaps xmm0, xmmword ptr [ebx + 0x130] */
    lf_load_ps(&xm0, (ebx + 0x130u));
    /* 114292: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 114295: movaps xmmword ptr [ebx + 0x130], xmm0 */
    lf_store_ps((ebx + 0x130u), &xm0);
L_11429C: ;
    /* 11429C: movaps xmm0, xmmword ptr [esp + 0x2b0] */
    lf_load_ps(&xm0, (esp + 0x2B0u));
    /* 1142A4: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1142A8: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 1142AD: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps((esp + 0x90u), &xm0);
    /* 1142B5: movaps xmm0, xmmword ptr [esp + 0x2a0] */
    lf_load_ps(&xm0, (esp + 0x2A0u));
    /* 1142BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1142BE: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1142C2: mov ecx, esi */
    ecx = esi;
    /* 1142C4: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps((esp + 0x24u), &xm0);
    /* 1142C9: call 0x106a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00106A70)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 1142CE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1142D1: lea ecx, [esp + 0x90] */
    ecx = (esp + 0x90u);
    /* 1142D8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1142D9: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 1142DD: mov ecx, ebx */
    ecx = ebx;
    /* 1142DF: movaps xmmword ptr [esp + 0x34], xmm0 */
    lf_store_ps((esp + 0x34u), &xm0);
    /* 1142E4: call 0x106a70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00106A70)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 1142E9: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1142EC: subps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1142F1: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 1142F5: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 1142FA: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 1142FF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 114301: jne 0x11434e */
    if (CC_NE(fl)) goto L_11434E;
    /* 114303: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm0, (esp + 0x70u));
    /* 114308: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 11430C: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 114311: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 114316: movss xmm0, dword ptr [0x41a890] */
    xm0.u[0] = U32(0x0041A890u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11431E: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* 114323: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 114329: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 11432D: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114331: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 114335: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 114338: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 11433D: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 114340: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 114344: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 114349: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
L_11434E: ;
    /* 11434E: mov ecx, dword ptr [0x4a2158] */
    ecx = U32(0x004A2158u, 0);
    /* 114354: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 11435B: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11435C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11435D: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 114361: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114362: lea eax, [esp + 0x7c] */
    eax = (esp + 0x7Cu);
    /* 114366: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114367: lea ecx, [esp + 0xa0] */
    ecx = (esp + 0xA0u);
    /* 11436E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11436F: lea edx, [esp + 0x64] */
    edx = (esp + 0x64u);
    /* 114373: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114374: mov eax, ebx */
    eax = ebx;
    /* 114376: mov ecx, esi */
    ecx = esi;
    /* 114378: call 0x10fcd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f_u)fn_0010FCD0)(ecx, eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), F32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 11437D: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm1, (esp + 0x50u));
    /* 114382: movaps xmmword ptr [edi], xmm1 */
    lf_store_ps((edi), &xm1);
    /* 114385: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 11438A: movaps xmmword ptr [edi + 0x10], xmm1 */
    lf_store_ps((edi + 0x10u), &xm1);
    /* 11438E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 114391: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 114394: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11439A: jbe 0x114434 */
    if (CC_BE(fl)) goto L_114434;
    /* 1143A0: mov ecx, dword ptr [esp + 0x1c] */
    ecx = U32((esp + 0x1Cu), 0);
    /* 1143A4: mov eax, 2 */
    eax = 0x2u;
    /* 1143A9: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1143AB: jne 0x1143cf */
    if (CC_NE(fl)) goto L_1143CF;
    /* 1143AD: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1143B5: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1143B9: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 1143C0: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 1143C5: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* 1143CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1143CD: jmp 0x114419 */
    goto L_114419;
L_1143CF: ;
    /* 1143CF: cmp dword ptr [esp + 0x4c], eax */
    (void)lf_sub(&fl, U32((esp + 0x4Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1143D3: mov eax, esi */
    eax = esi;
    /* 1143D5: jne 0x1143de */
    if (CC_NE(fl)) goto L_1143DE;
    /* 1143D7: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 1143DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1143DC: jmp 0x11441b */
    goto L_11441B;
L_1143DE: ;
    /* 1143DE: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 1143E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1143E3: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 1143EA: call 0x1068d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001068D0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 1143EF: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 1143F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1143F7: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1143FB: call 0x11570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011570)(eax, U32(esp, 0));
    esp += 4;
    /* 114400: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114401: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 114405: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 11440C: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, U32(esp, 0), eax);
    esp += 4;
    /* 114411: lea ecx, [esp + 0x90] */
    ecx = (esp + 0x90u);
    /* 114418: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
L_114419: ;
    /* 114419: mov eax, ebx */
    eax = ebx;
L_11441B: ;
    /* 11441B: lea ecx, [esp + 0x84] */
    ecx = (esp + 0x84u);
    /* 114422: call 0x1068d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001068D0)(eax, ecx, U32(esp, 0));
    esp += 4;
    /* 114427: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11442D: movss dword ptr [edi + 0x20], xmm0 */
    U32((edi + 0x20u), 0) = xm0.u[0];
    /* 114432: jmp 0x114439 */
    goto L_114439;
L_114434: ;
    /* 114434: movss dword ptr [edi + 0x20], xmm1 */
    U32((edi + 0x20u), 0) = xm1.u[0];
L_114439: ;
    /* 114439: mov edi, dword ptr [edi + 0x24] */
    edi = U32((edi + 0x24u), 0);
    /* 11443C: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 11443E: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 114440: je 0x11444a */
    if (CC_E(fl)) goto L_11444A;
    /* 114442: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 114444: je 0x11444a */
    if (CC_E(fl)) goto L_11444A;
    /* 114446: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 114448: jne 0x11448b */
    if (CC_NE(fl)) goto L_11448B;
L_11444A: ;
    /* 11444A: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 11444D: mov al, byte ptr [edx + 0x210] */
    SET_LO8(eax, U8((edx + 0x210u), 0));
    /* 114453: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 114455: jne 0x11448b */
    if (CC_NE(fl)) goto L_11448B;
    /* 114457: cmp byte ptr [edi], 2 */
    (void)lf_sub(&fl, U8((edi), 0), 0x2u, 0xFFu, 0x80u);
    /* 11445A: je 0x11448b */
    if (CC_E(fl)) goto L_11448B;
    /* 11445C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 11445F: mov eax, dword ptr [eax + 0x28] */
    eax = U32((eax + 0x28u), 0);
    /* 114462: call 0x10c920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010C920)(eax);
    /* 114467: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 114469: je 0x11448b */
    if (CC_E(fl)) goto L_11448B;
    /* 11446B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 11446E: mov eax, dword ptr [ecx + 0x28] */
    eax = U32((ecx + 0x28u), 0);
    /* 114471: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 114474: mov cl, byte ptr [edx + 0x210] */
    SET_LO8(ecx, U8((edx + 0x210u), 0));
    /* 11447A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11447C: je 0x11448b */
    if (CC_E(fl)) goto L_11448B;
    /* 11447E: cmp byte ptr [eax], 2 */
    (void)lf_sub(&fl, U8((eax), 0), 0x2u, 0xFFu, 0x80u);
    /* 114481: movss xmm0, dword ptr [0x3ec224] */
    xm0.u[0] = U32(0x003EC224u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114489: je 0x114493 */
    if (CC_E(fl)) goto L_114493;
L_11448B: ;
    /* 11448B: movss xmm0, dword ptr [0x3ec220] */
    xm0.u[0] = U32(0x003EC220u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_114493: ;
    /* 114493: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 114495: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 114497: je 0x1144a5 */
    if (CC_E(fl)) goto L_1144A5;
    /* 114499: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11449B: je 0x1144a5 */
    if (CC_E(fl)) goto L_1144A5;
    /* 11449D: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 11449F: jne 0x1145f0 */
    if (CC_NE(fl)) goto L_1145F0;
L_1144A5: ;
    /* 1144A5: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1144A8: mov cl, byte ptr [eax + 0x210] */
    SET_LO8(ecx, U8((eax + 0x210u), 0));
    /* 1144AE: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1144B0: jne 0x1145f0 */
    if (CC_NE(fl)) goto L_1145F0;
    /* 1144B6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1144B9: movss xmm1, dword ptr [eax + 0x20] */
    xm1.u[0] = U32((eax + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1144BE: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1144C1: jbe 0x1145f3 */
    if (CC_BE(fl)) goto L_1145F3;
    /* 1144C7: mov eax, dword ptr [eax + 0x28] */
    eax = U32((eax + 0x28u), 0);
    /* 1144CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1144CB: mov ecx, edi */
    ecx = edi;
    /* 1144CD: call 0x110030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00110030)(ecx, U32(esp, 0));
    esp += 4;
    /* 1144D2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1144D4: je 0x1145f0 */
    if (CC_E(fl)) goto L_1145F0;
    /* 1144DA: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1144DD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1144DF: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1144E3: mov byte ptr [esp + 0x51], al */
    U8((esp + 0x51u), 0) = (uint8_t)(LO8(eax));
    /* 1144E7: mov byte ptr [esp + 0x50], al */
    U8((esp + 0x50u), 0) = (uint8_t)(LO8(eax));
    /* 1144EB: mov dword ptr [esp + 0x58], eax */
    U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 1144EF: mov dword ptr [esp + 0x5c], eax */
    U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 1144F3: mov eax, dword ptr [ecx + 0x28] */
    eax = U32((ecx + 0x28u), 0);
    /* 1144F6: mov byte ptr [esp + 0x17], 1 */
    U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
    /* 1144FB: call 0x10c920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010C920)(eax);
    /* 114500: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 114502: je 0x114598 */
    if (CC_E(fl)) goto L_114598;
    /* 114508: mov ebx, dword ptr [ebx + 0x13f4] */
    ebx = U32((ebx + 0x13F4u), 0);
    /* 11450E: mov esi, dword ptr [esi + 0x13f4] */
    esi = U32((esi + 0x13F4u), 0);
    /* 114514: movss xmm0, dword ptr [0x3b1a8c] */
    xm0.u[0] = U32(0x003B1A8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11451C: mov dword ptr [esp + 0x5c], ebx */
    U32((esp + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 114520: cmp byte ptr [edi], 2 */
    (void)lf_sub(&fl, U8((edi), 0), 0x2u, 0xFFu, 0x80u);
    /* 114523: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 114527: je 0x114534 */
    if (CC_E(fl)) goto L_114534;
    /* 114529: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 11452C: mov eax, dword ptr [eax + 0x28] */
    eax = U32((eax + 0x28u), 0);
    /* 11452F: cmp byte ptr [eax], 2 */
    (void)lf_sub(&fl, U8((eax), 0), 0x2u, 0xFFu, 0x80u);
    /* 114532: je 0x11459c */
    if (CC_E(fl)) goto L_11459C;
L_114534: ;
    /* 114534: mov al, byte ptr [ebx + 0x15d6] */
    SET_LO8(eax, U8((ebx + 0x15D6u), 0));
    /* 11453A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11453C: je 0x114558 */
    if (CC_E(fl)) goto L_114558;
    /* 11453E: cmp dword ptr [ebx + 0x15dc], esi */
    (void)lf_sub(&fl, U32((ebx + 0x15DCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 114544: jne 0x114558 */
    if (CC_NE(fl)) goto L_114558;
    /* 114546: movss xmm0, dword ptr [esi + 0x10dc] */
    xm0.u[0] = U32((esi + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11454E: subss xmm0, dword ptr [ebx + 0x140c] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x140Cu), 0);
    /* 114556: jmp 0x114584 */
    goto L_114584;
L_114558: ;
    /* 114558: movsx ecx, byte ptr [ebx + 0x19bc] */
    ecx = SX8(U8((ebx + 0x19BCu), 0));
    /* 11455F: movss xmm1, dword ptr [esi + ecx*4 + 0x15a8] */
    xm1.u[0] = U32((esi + ecx * 4 + 0x15A8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 114568: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 11456F: lea eax, [esi + ecx*4 + 0x15a8] */
    eax = (esi + ecx * 4 + 0x15A8u);
    /* 114576: jbe 0x114584 */
    if (CC_BE(fl)) goto L_114584;
    /* 114578: movss xmm0, dword ptr [esi + 0x10dc] */
    xm0.u[0] = U32((esi + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 114580: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
L_114584: ;
    /* 114584: movss xmm1, dword ptr [0x3ec24c] */
    xm1.u[0] = U32(0x003EC24Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11458C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 11458F: jbe 0x11459c */
    if (CC_BE(fl)) goto L_11459C;
    /* 114591: mov byte ptr [esp + 0x17], 0 */
    U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 114596: jmp 0x11459c */
    goto L_11459C;
L_114598: ;
    /* 114598: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
L_11459C: ;
    /* 11459C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 11459F: mov eax, dword ptr [eax + 0x28] */
    eax = U32((eax + 0x28u), 0);
    /* 1145A2: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1145A4: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 1145A7: jne 0x1145ba */
    if (CC_NE(fl)) goto L_1145BA;
    /* 1145A9: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 1145AC: test byte ptr [esi + 0x174], 8 */
    (void)lf_logic(&fl, U8((esi + 0x174u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1145B3: je 0x1145ba */
    if (CC_E(fl)) goto L_1145BA;
    /* 1145B5: mov byte ptr [esp + 0x17], 0 */
    U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
L_1145BA: ;
    /* 1145BA: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 1145BD: jne 0x1145cb */
    if (CC_NE(fl)) goto L_1145CB;
    /* 1145BF: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1145C2: test byte ptr [ecx + 0x1353], 0x10 */
    (void)lf_logic(&fl, U8((ecx + 0x1353u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1145C9: jne 0x1145f0 */
    if (CC_NE(fl)) goto L_1145F0;
L_1145CB: ;
    /* 1145CB: cmp byte ptr [esp + 0x17], 1 */
    (void)lf_sub(&fl, U8((esp + 0x17u), 0), 0x1u, 0xFFu, 0x80u);
    /* 1145D0: jne 0x1145f0 */
    if (CC_NE(fl)) goto L_1145F0;
    /* 1145D2: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1145D5: movsx ecx, byte ptr [eax + 0x218] */
    ecx = SX8(U8((eax + 0x218u), 0));
    /* 1145DC: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1145DF: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1145E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1145E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1145E4: push 0x64b098 */
    esp -= 4;
    U32(esp, 0) = 0x64B098u;
    /* 1145E9: mov esi, edx */
    esi = edx;
    /* 1145EB: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(U32(esp, 0), U32(esp, 4), U32(esp, 8), esi, edi);
    esp += 12;
L_1145F0: ;
    /* 1145F0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
L_1145F3: ;
    /* 1145F3: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 1145F6: cmp byte ptr [ecx], 6 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x6u, 0xFFu, 0x80u);
    /* 1145F9: jne 0x11462a */
    if (CC_NE(fl)) goto L_11462A;
    /* 1145FB: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 1145FE: mov dl, byte ptr [ecx + 0x210] */
    SET_LO8(edx, U8((ecx + 0x210u), 0));
    /* 114604: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 114606: jne 0x11462a */
    if (CC_NE(fl)) goto L_11462A;
    /* 114608: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 11460B: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 11460E: mov bl, byte ptr [edx + 0x210] */
    SET_LO8(ebx, U8((edx + 0x210u), 0));
    /* 114614: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 114616: je 0x11462a */
    if (CC_E(fl)) goto L_11462A;
    /* 114618: movsx edx, byte ptr [edx + 0x218] */
    edx = SX8(U8((edx + 0x218u), 0));
    /* 11461F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 114621: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 114623: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 114624: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((eax + 0x8u), 0))(U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 114627: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
L_11462A: ;
    /* 11462A: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 11462D: cmp byte ptr [ecx], 6 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x6u, 0xFFu, 0x80u);
    /* 114630: jne 0x11465e */
    if (CC_NE(fl)) goto L_11465E;
    /* 114632: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 114635: mov dl, byte ptr [ecx + 0x210] */
    SET_LO8(edx, U8((ecx + 0x210u), 0));
    /* 11463B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 11463D: jne 0x11465e */
    if (CC_NE(fl)) goto L_11465E;
    /* 11463F: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 114642: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 114645: mov dl, byte ptr [eax + 0x210] */
    SET_LO8(edx, U8((eax + 0x210u), 0));
    /* 11464B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 11464D: je 0x11465e */
    if (CC_E(fl)) goto L_11465E;
    /* 11464F: movsx eax, byte ptr [eax + 0x218] */
    eax = SX8(U8((eax + 0x218u), 0));
    /* 114656: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 114658: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 11465A: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11465B: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((edx + 0x8u), 0))(U32(esp, 0), U32(esp, 4));
    esp += 8;
L_11465E: ;
    /* 11465E: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11465F: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 114660: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 114661: mov esp, ebp */
    esp = ebp;
    /* 114663: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 114664: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00113D60_nat(uint32_t w, uint32_t c);
void fn_00113D60(uint32_t w, uint32_t c) { if (xk_elev_cal(0x00113D60U)) { fn_00113D60_elev((uint32_t)w, (uint32_t)c); return; } fn_00113D60_nat(w, c); }
