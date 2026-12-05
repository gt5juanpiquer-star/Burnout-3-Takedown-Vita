/* 0x000B2E30 — elevado automáticamente de 691 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017A20(void);
extern void fn_00017CC0(void);
extern void fn_000EFA00(void);
extern void fn_000F1130(void);
extern void fn_00141350(void);
extern void fn_00158980(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B2E30(uint32_t a_s0)
{
    XB_COV(2447);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B2E30: ;
    /* B2E30: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* B2E33: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2E34: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2E35: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* B2E39: movzx eax, word ptr [ebp + 0x18] */
    eax = U16((ebp + 0x18u), 0);
    /* B2E3D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2E3E: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* B2E42: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2E43: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2E44: je 0xb2e62 */
    if (CC_E(fl)) goto L_B2E62;
    /* B2E46: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2E47: je 0xb2e54 */
    if (CC_E(fl)) goto L_B2E54;
    /* B2E49: mov ebx, dword ptr [ebp + 0x78] */
    ebx = U32((ebp + 0x78u), 0);
    /* B2E4C: lea esi, [ebp + 0x644] */
    esi = (ebp + 0x644u);
    /* B2E52: jmp 0xb2e6e */
    goto L_B2E6E;
L_B2E54: ;
    /* B2E54: mov ebx, dword ptr [ebp + 0x640] */
    ebx = U32((ebp + 0x640u), 0);
    /* B2E5A: lea esi, [ebp + 0x64c] */
    esi = (ebp + 0x64Cu);
    /* B2E60: jmp 0xb2e6e */
    goto L_B2E6E;
L_B2E62: ;
    /* B2E62: mov ebx, dword ptr [ebp + 0x170] */
    ebx = U32((ebp + 0x170u), 0);
    /* B2E68: lea esi, [ebp + 0x648] */
    esi = (ebp + 0x648u);
L_B2E6E: ;
    /* B2E6E: mov al, byte ptr [0x411940] */
    SET_LO8(eax, U8(0x00411940u, 0));
    /* B2E73: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2E75: jne 0xb2eb2 */
    if (CC_NE(fl)) goto L_B2EB2;
    /* B2E77: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* B2E7C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2E7E: mov byte ptr [0x411940], 1 */
    U8(0x00411940u, 0) = (uint8_t)(0x1u);
    /* B2E85: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B2E87: je 0xb2e92 */
    if (CC_E(fl)) goto L_B2E92;
    /* B2E89: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B2E8E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B2E90: jmp 0xb2e99 */
    goto L_B2E99;
L_B2E92: ;
    /* B2E92: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B2E97: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_B2E99: ;
    /* B2E99: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B2E9E: push 0x3f19999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3F19999Au;
    /* B2EA3: push 0xc87df1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0xC87DF1D0u;
    /* B2EA8: push 0xc73e0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC73E0000u;
    /* B2EAD: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_B2EB2: ;
    /* B2EB2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* B2EB4: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* B2EB8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B2EBA: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* B2EBE: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B2EC3: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* B2EC8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B2ECA: lea ebx, [ebx] */
    ebx = (ebx);
L_B2ED0: ;
    /* B2ED0: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* B2ED3: mov ecx, dword ptr [esp + ecx*4 + 0x18] */
    ecx = U32((esp + ecx * 4 + 0x18u), 0);
    /* B2ED7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B2ED9: je 0xb2ee6 */
    if (CC_E(fl)) goto L_B2EE6;
    /* B2EDB: cmp word ptr [ecx + 0x10], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B2EE0: jne 0xb2f8a */
    if (CC_NE(fl)) goto L_B2F8A;
L_B2EE6: ;
    /* B2EE6: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B2EE8: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* B2EEA: jl 0xb2ed0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B2ED0; }
    /* B2EEC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B2EEE: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B2EF3: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* B2EF8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B2EFA: je 0xb2f0d */
    if (CC_E(fl)) goto L_B2F0D;
    /* B2EFC: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* B2EFE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2EFF: mov eax, ecx */
    eax = ecx;
    /* B2F01: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B2F03: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* B2F05: jl 0xb2f0d */
    if (CC_L(fl)) goto L_B2F0D;
    /* B2F07: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
L_B2F0D: ;
    /* B2F0D: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* B2F0F: cmp esi, dword ptr [esp + 0x2c] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* B2F13: je 0xb30d9 */
    if (CC_E(fl)) goto L_B30D9;
    /* B2F19: movzx eax, word ptr [ebp + 0x18] */
    eax = U16((ebp + 0x18u), 0);
    /* B2F1D: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* B2F23: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* B2F26: mov cl, byte ptr [ecx + edx*4 + 0xd] */
    SET_LO8(ecx, U8((ecx + edx * 4 + 0xDu), 0));
    /* B2F2A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* B2F2C: je 0xb2f4b */
    if (CC_E(fl)) goto L_B2F4B;
    /* B2F2E: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* B2F31: je 0xb2f4b */
    if (CC_E(fl)) goto L_B2F4B;
    /* B2F33: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2F34: movzx edx, cl */
    edx = LO8(ecx);
    /* B2F37: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* B2F40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2F41: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* B2F46: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_B2F4B: ;
    /* B2F4B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* B2F4F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B2F51: jle 0xb2f5c */
    if (CC_LE(fl)) goto L_B2F5C;
    /* B2F53: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B2F56: jle 0xb30d9 */
    if (CC_LE(fl)) goto L_B30D9;
L_B2F5C: ;
    /* B2F5C: mov eax, dword ptr [ebp + 0x644] */
    eax = U32((ebp + 0x644u), 0);
    /* B2F62: mov ecx, dword ptr [ebp + eax*4 + 0x58] */
    ecx = U32((ebp + eax * 4 + 0x58u), 0);
    /* B2F66: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* B2F6A: mov dword ptr [ebp + 0x170], 0 */
    U32((ebp + 0x170u), 0) = (uint32_t)(0x0u);
    /* B2F74: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* B2F7A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B2F7C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B2F7E: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* B2F82: jle 0xb3044 */
    if (CC_LE(fl)) goto L_B3044;
    /* B2F88: jmp 0xb2fa0 */
    goto L_B2FA0;
L_B2F8A: ;
    /* B2F8A: dec dword ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U32((esi), 0) = (uint32_t)(lf_dec(&fl, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* B2F8C: jns 0xb2f0d */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_B2F0D; }
    /* B2F92: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2F93: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* B2F95: jmp 0xb2f0d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_B2F0D; }
L_B2F9A: ;
    /* B2F9A: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* B2F9E: mov edi, edi */
    edi = edi;
L_B2FA0: ;
    /* B2FA0: mov ebx, dword ptr [eax*8 + 0x4d37cc] */
    ebx = U32((eax * 8 + 0x4D37CCu), 0);
    /* B2FA7: mov esi, dword ptr [eax*8 + 0x4d37c8] */
    esi = U32((eax * 8 + 0x4D37C8u), 0);
    /* B2FAE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2FAF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2FB0: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* B2FB4: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* B2FB9: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* B2FBD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B2FC0: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* B2FC2: je 0xb2fde */
    if (CC_E(fl)) goto L_B2FDE;
    /* B2FC4: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* B2FC6: je 0xb2fd7 */
    if (CC_E(fl)) goto L_B2FD7;
    /* B2FC8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B2FCA: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* B2FCC: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* B2FCF: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2FD0: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B2FD3: mov eax, edx */
    eax = edx;
    /* B2FD5: jmp 0xb2fe3 */
    goto L_B2FE3;
L_B2FD7: ;
    /* B2FD7: mov eax, 1 */
    eax = 0x1u;
    /* B2FDC: jmp 0xb2fe3 */
    goto L_B2FE3;
L_B2FDE: ;
    /* B2FDE: mov eax, 2 */
    eax = 0x2u;
L_B2FE3: ;
    /* B2FE3: cmp eax, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* B2FE7: jne 0xb302d */
    if (CC_NE(fl)) goto L_B302D;
    /* B2FE9: mov eax, dword ptr [ebp + 0x170] */
    eax = U32((ebp + 0x170u), 0);
    /* B2FEF: mov dword ptr [ebp + eax*8 + 0x80], esi */
    U32((ebp + eax * 8 + 0x80u), 0) = (uint32_t)(esi);
    /* B2FF6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2FF7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2FF8: mov dword ptr [ebp + eax*8 + 0x84], ebx */
    U32((ebp + eax * 8 + 0x84u), 0) = (uint32_t)(ebx);
    /* B2FFF: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* B3004: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B3007: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B300A: jle 0xb3015 */
    if (CC_LE(fl)) goto L_B3015;
    /* B300C: mov eax, dword ptr [eax*4 + 0x39f130] */
    eax = U32((eax * 4 + 0x39F130u), 0);
    /* B3013: jmp 0xb301a */
    goto L_B301A;
L_B3015: ;
    /* B3015: mov eax, 0x4e9 */
    eax = 0x4E9u;
L_B301A: ;
    /* B301A: mov ecx, dword ptr [ebp + 0x170] */
    ecx = U32((ebp + 0x170u), 0);
    /* B3020: mov dword ptr [ebp + ecx*4 + 0x120], eax */
    U32((ebp + ecx * 4 + 0x120u), 0) = (uint32_t)(eax);
    /* B3027: inc dword ptr [ebp + 0x170] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x170u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x170u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_B302D: ;
    /* B302D: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* B3031: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* B3037: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B3038: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B303A: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* B303E: jl 0xb2f9a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B2F9A; }
L_B3044: ;
    /* B3044: mov esi, dword ptr [ebp + 0x170] */
    esi = U32((ebp + 0x170u), 0);
    /* B304A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* B304C: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* B304F: mov edi, 1 */
    edi = 0x1u;
    /* B3054: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* B3059: mov dword ptr [ebp + 0x648], 0 */
    U32((ebp + 0x648u), 0) = (uint32_t)(0x0u);
    /* B3063: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* B3068: mov edx, dword ptr [ebp + 0x640] */
    edx = U32((ebp + 0x640u), 0);
    /* B306E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* B3070: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* B3073: mov edi, 2 */
    edi = 0x2u;
    /* B3078: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* B307D: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* B3083: mov al, byte ptr [edx + 0x21] */
    SET_LO8(eax, U8((edx + 0x21u), 0));
    /* B3086: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3088: je 0xb30a9 */
    if (CC_E(fl)) goto L_B30A9;
    /* B308A: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* B308C: je 0xb30a9 */
    if (CC_E(fl)) goto L_B30A9;
    /* B308E: mov ecx, dword ptr [ebp + 0x648] */
    ecx = U32((ebp + 0x648u), 0);
    /* B3094: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3095: movzx eax, al */
    eax = LO8(eax);
    /* B3098: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* B30A1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B30A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B30A4: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_B30A9: ;
    /* B30A9: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* B30AF: mov al, byte ptr [edx + 0x35] */
    SET_LO8(eax, U8((edx + 0x35u), 0));
    /* B30B2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B30B4: je 0xb30d9 */
    if (CC_E(fl)) goto L_B30D9;
    /* B30B6: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* B30B8: je 0xb30d9 */
    if (CC_E(fl)) goto L_B30D9;
    /* B30BA: mov ecx, dword ptr [ebp + 0x64c] */
    ecx = U32((ebp + 0x64Cu), 0);
    /* B30C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B30C1: movzx eax, al */
    eax = LO8(eax);
    /* B30C4: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* B30CD: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* B30CF: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* B30D4: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_B30D9: ;
    /* B30D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B30DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B30DB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B30DC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B30DD: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* B30E0: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
