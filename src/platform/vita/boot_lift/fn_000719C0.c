/* 0x000719C0 — elevado automáticamente de 832 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <stdio.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000116A0(void);
extern void fn_00063870(void);
extern void fn_00072140(void);
extern void fn_000B9FB0(void);
extern void fn_000BA460(void);
extern void fn_000BCE10(void);
extern void fn_000BD980(void);
extern void fn_000BEE10(void);
extern void fn_000BEEB0(void);
extern void fn_000BEFB0(void);
extern void fn_000C0050(void);
extern void fn_000CA2F0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_00157640(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_000719C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(1898);
    { extern void boot_log(const char *, ...); boot_log("719C0 s0=%X s1=%X s2=%X s3=%X s4=%X s5=%X s6=%X s7=%X s8=%X s9=%X hsm=%X", a_s0, a_s1, a_s2, a_s3, a_s4, a_s5, a_s6, a_s7, a_s8, a_s9, U32(0x567534u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 44;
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
    P_U32(esp, 40) = a_s9;
L_719C0: ;
    /* 719C0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 719C1: mov ebp, esp */
    ebp = esp;
    /* 719C3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 719C6: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 719C9: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 719D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 719D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 719D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 719D6: jne 0x719e9 */
    if (CC_NE(fl)) goto L_719E9;
    /* 719D8: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 719DD: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 719E2: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_719E9: ;
    /* 719E9: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 719EC: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 719EF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 719F2: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 719F5: mov cl, byte ptr [ebp + 0x20] */
    SET_LO8(ecx, U8((ebp + 0x20u), 0));
    /* 719F8: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 719FB: mov dword ptr [0x557e30], ebx */
    U32(0x00557E30u, 0) = (uint32_t)(ebx);
    /* 71A01: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 71A08: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 71A10: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 71A1A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71A1B: mov byte ptr [ebx + 0x34], cl */
    U8((ebx + 0x34u), 0) = (uint8_t)(LO8(ecx));
    /* 71A1E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71A1F: mov ecx, edi */
    ecx = edi;
    /* 71A21: mov dword ptr [ebx + 0x1c], edi */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(edi);
    /* 71A24: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 71A27: mov dword ptr [ebx + 0x14], esi */
    U32((ebx + 0x14u), 0) = (uint32_t)(esi);
    /* 71A2A: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 71A32: mov byte ptr [ebx + 0x35], 1 */
    U8((ebx + 0x35u), 0) = (uint8_t)(0x1u);
    /* 71A36: call 0x72140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00072140)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 71A3B: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 71A42: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 71A48: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 71A50: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 71A53: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 71A56: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 71A5C: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 71A62: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 71A69: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 71A70: mov byte ptr [0x550359], 0xb */
    U8(0x00550359u, 0) = (uint8_t)(0xBu);
    /* 71A77: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 71A7F: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 71A87: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 71A8E: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 71A91: mov dword ptr [esi + ecx], 0x10 */
    U32((esi + ecx), 0) = (uint32_t)(0x10u);
    /* 71A98: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 71A9E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 71AA1: mov dword ptr [eax + edx], 8 */
    U32((eax + edx), 0) = (uint32_t)(0x8u);
    /* 71AA8: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* 71AAD: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 71AB1: mov ecx, 0x550300 */
    ecx = 0x550300u;
    /* 71AB6: mov dword ptr [0x550310], 0 */
    U32(0x00550310u, 0) = (uint32_t)(0x0u);
    /* 71AC0: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 71AC5: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* 71ACA: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 71ACF: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 71AD4: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* 71AD9: call 0xba460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BA460)(esi, P_U32(esp, 0));
    esp += 4;
    /* 71ADE: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 71AE3: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 71AE8: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 71AED: call 0xca2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CA2F0)(ecx);
    /* 71AF2: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 71AF5: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 71AF8: mov edx, eax */
    edx = eax;
    /* 71AFA: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 71AFC: je 0x71b46 */
    if (CC_E(fl)) goto L_71B46;
    /* 71AFE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71AFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B00: call 0x157640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 71B05: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 71B08: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 71B0B: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 71B0E: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 71B11: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71B13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B15: call 0xbce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000BCE10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 71B1A: mov edx, dword ptr [ebp + 0x2c] */
    edx = U32((ebp + 0x2Cu), 0);
    /* 71B1D: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 71B20: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 71B23: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B24: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 71B27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B28: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B2B: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 71B2E: mov eax, dword ptr [ebx + 0x1c] */
    eax = U32((ebx + 0x1Cu), 0);
    /* 71B31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B32: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 71B35: mov esi, 0x5564b0 */
    esi = 0x5564B0u;
    /* 71B3A: call 0xbd980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000BD980)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    { extern void boot_log(const char *, ...); char b[300]; int o = 0, q; for (q = 0; q < 24; q++) o += snprintf(b + o, 300 - o, "%X ", U32(0x5564B0u + 4 * q, 0)); boot_log("719C0 tras BD980 ret=%X lista: %s", eax, b); }
    /* 71B3F: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 71B41: jmp 0x71bca */
    goto L_71BCA;
L_71B46: ;
    /* 71B46: mov eax, dword ptr [ebx + 0x1c] */
    eax = U32((ebx + 0x1Cu), 0);
    /* 71B49: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 71B4C: je 0x71b7a */
    if (CC_E(fl)) goto L_71B7A;
    /* 71B4E: cmp dword ptr [ebx + 0x20], eax */
    (void)lf_sub(&fl, U32((ebx + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 71B51: mov dword ptr [esp + 0xc], 3 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3u);
    /* 71B59: je 0x71b65 */
    if (CC_E(fl)) goto L_71B65;
    /* 71B5B: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 71B5E: mov dword ptr [ebx + 0x24], 0 */
    U32((ebx + 0x24u), 0) = (uint32_t)(0x0u);
L_71B65: ;
    /* 71B65: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 71B68: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 71B6B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B6C: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 71B6F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B70: mov edx, dword ptr [ebx + 0x24] */
    edx = U32((ebx + 0x24u), 0);
    /* 71B73: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B74: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B75: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 71B77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B78: jmp 0x71bbb */
    goto L_71BBB;
L_71B7A: ;
    /* 71B7A: mov esi, dword ptr [ebp + 0x24] */
    esi = U32((ebp + 0x24u), 0);
    /* 71B7D: mov edi, dword ptr [ebp + 0x28] */
    edi = U32((ebp + 0x28u), 0);
    /* 71B80: mov eax, esi */
    eax = esi;
    /* 71B82: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 71B84: mov dword ptr [esp + 0xc], 0xf */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0xFu);
    /* 71B8C: je 0x71ba7 */
    if (CC_E(fl)) goto L_71BA7;
    /* 71B8E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B8F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B90: call 0x157640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 71B95: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71B97: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B98: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71B99: mov dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(eax);
    /* 71B9C: call 0xbce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000BCE10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 71BA1: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 71BA4: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
L_71BA7: ;
    /* 71BA7: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 71BAA: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 71BAD: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 71BB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71BB1: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* 71BB4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71BB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71BB6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71BB7: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 71BB9: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
L_71BBB: ;
    /* 71BBB: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 71BBE: mov esi, 0x5564b0 */
    esi = 0x5564B0u;
    /* 71BC3: call 0xbd980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000BD980)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    { extern void boot_log(const char *, ...); char b[300]; int o = 0, q; for (q = 0; q < 24; q++) o += snprintf(b + o, 300 - o, "%X ", U32(0x5564B0u + 4 * q, 0)); boot_log("719C0 tras BD980 ret=%X lista: %s", eax, b); }
    /* 71BC8: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_71BCA: ;
    /* 71BCA: mov ebx, 0x5563b0 */
    ebx = 0x5563B0u;
    /* 71BCF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 71BD1: call 0xc0050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C0050)(eax, ecx, ebx);
    /* 71BD6: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 71BD9: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 71BDC: or edx, dword ptr [edi + 0x14] */
    edx = lf_logic(&fl, edx | U32((edi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 71BDF: je 0x71be5 */
    if (CC_E(fl)) goto L_71BE5;
    /* 71BE1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 71BE3: jmp 0x71be7 */
    goto L_71BE7;
L_71BE5: ;
    /* 71BE5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_71BE7: ;
    /* 71BE7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71BE8: mov esi, 0x556718 */
    esi = 0x556718u;
    /* 71BED: call 0xbefb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BEFB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 71BF2: cmp dword ptr [0x5566e4], 4 */
    (void)lf_sub(&fl, U32(0x005566E4u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 71BF9: jne 0x71c11 */
    if (CC_NE(fl)) goto L_71C11;
    /* 71BFB: mov eax, dword ptr [0x5566e8] */
    eax = U32(0x005566E8u, 0);
    /* 71C00: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 71C03: je 0x71c0a */
    if (CC_E(fl)) goto L_71C0A;
    /* 71C05: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 71C08: jne 0x71c11 */
    if (CC_NE(fl)) goto L_71C11;
L_71C0A: ;
    /* 71C0A: mov eax, dword ptr [0x5566fc] */
    eax = U32(0x005566FCu, 0);
    /* 71C0F: jmp 0x71c16 */
    goto L_71C16;
L_71C11: ;
    /* 71C11: mov eax, dword ptr [0x5566f8] */
    eax = U32(0x005566F8u, 0);
L_71C16: ;
    /* 71C16: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 71C19: mov esi, dword ptr [0x5566f4] */
    esi = U32(0x005566F4u, 0);
    /* 71C1F: mov eax, esi */
    eax = esi;
    /* 71C21: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 71C26: call 0xbee10 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_000BEE10)(eax, ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 71C2B: mov ebx, eax */
    ebx = eax;
    /* 71C2D: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 71C2F: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 71C33: je 0x71c60 */
    if (CC_E(fl)) goto L_71C60;
    /* 71C35: mov eax, esi */
    eax = esi;
    /* 71C37: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 71C3C: call 0xbeeb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BEEB0)(eax, ecx);
    /* 71C41: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 71C45: mov dword ptr [0x55644c], ecx */
    U32(0x0055644Cu, 0) = (uint32_t)(ecx);
    /* 71C4B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 71C4D: mov dword ptr [0x556448], ebx */
    U32(0x00556448u, 0) = (uint32_t)(ebx);
    /* 71C53: mov byte ptr [0x556450], al */
    U8(0x00556450u, 0) = (uint8_t)(LO8(eax));
    /* 71C58: mov dword ptr [0x556498], ecx */
    U32(0x00556498u, 0) = (uint32_t)(ecx);
    /* 71C5E: jmp 0x71c78 */
    goto L_71C78;
L_71C60: ;
    /* 71C60: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 71C62: mov dword ptr [0x556448], eax */
    U32(0x00556448u, 0) = (uint32_t)(eax);
    /* 71C67: mov dword ptr [0x55644c], eax */
    U32(0x0055644Cu, 0) = (uint32_t)(eax);
    /* 71C6C: mov byte ptr [0x556450], al */
    U8(0x00556450u, 0) = (uint8_t)(LO8(eax));
    /* 71C71: mov dword ptr [0x556498], eax */
    U32(0x00556498u, 0) = (uint32_t)(eax);
    /* 71C76: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_71C78: ;
    /* 71C78: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 71C7B: movss dword ptr [0x55649c], xmm0 */
    U32(0x0055649Cu, 0) = xm0.u[0];
    /* 71C83: mov al, byte ptr [edi + 0x34] */
    SET_LO8(eax, U8((edi + 0x34u), 0));
    /* 71C86: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71C88: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 71C8B: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* 71C8E: mov dword ptr [edi + 0x28], ecx */
    U32((edi + 0x28u), 0) = (uint32_t)(ecx);
    /* 71C91: je 0x71c9c */
    if (CC_E(fl)) goto L_71C9C;
    /* 71C93: mov dword ptr [edi + 0x2c], 0x4000001 */
    U32((edi + 0x2Cu), 0) = (uint32_t)(0x4000001u);
    /* 71C9A: jmp 0x71ca3 */
    goto L_71CA3;
L_71C9C: ;
    /* 71C9C: mov dword ptr [edi + 0x2c], 0x4000000 */
    U32((edi + 0x2Cu), 0) = (uint32_t)(0x4000000u);
L_71CA3: ;
    /* 71CA3: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 71CA6: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 71CA9: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 71CAB: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 71CAE: mov esi, 4 */
    esi = 0x4u;
    /* 71CB3: je 0x71cba */
    if (CC_E(fl)) goto L_71CBA;
    /* 71CB5: or eax, 0x10 */
    eax = lf_logic(&fl, eax | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 71CB8: jmp 0x71cbc */
    goto L_71CBC;
L_71CBA: ;
    /* 71CBA: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
L_71CBC: ;
    /* 71CBC: mov dword ptr [edi + 0x2c], eax */
    U32((edi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 71CBF: cmp dword ptr [ebp + 0xc], 9 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 71CC3: je 0x71ccd */
    if (CC_E(fl)) goto L_71CCD;
    /* 71CC5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 71CC8: or eax, dword ptr [ebp + 0x14] */
    eax = lf_logic(&fl, eax | U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 71CCB: jne 0x71cd4 */
    if (CC_NE(fl)) goto L_71CD4;
L_71CCD: ;
    /* 71CCD: or dword ptr [edi + 0x2c], 0x100 */
    U32((edi + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x2Cu), 0) | 0x100u, 0xFFFFFFFFu, 0x80000000u));
L_71CD4: ;
    /* 71CD4: mov eax, dword ptr [edi + 0x2c] */
    eax = U32((edi + 0x2Cu), 0);
    /* 71CD7: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 71CDB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71CDC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71CDD: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 71CE2: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 71CE7: cmp dword ptr [0x411fb4], esi */
    (void)lf_sub(&fl, U32(0x00411FB4u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 71CED: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 71CEF: je 0x71cf7 */
    if (CC_E(fl)) goto L_71CF7;
    /* 71CF1: mov dword ptr [0x411fb4], esi */
    U32(0x00411FB4u, 0) = (uint32_t)(esi);
L_71CF7: ;
    /* 71CF7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 71CF8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 71CF9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 71CFA: mov esp, ebp */
    esp = ebp;
    /* 71CFC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 71CFD: ret 0x28 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
