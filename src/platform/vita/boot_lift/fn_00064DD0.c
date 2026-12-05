/* 0x00064DD0 — elevado automáticamente de 2431 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_0001E6D0(void);
extern void fn_000629B0(void);
extern void fn_00062A30(void);
extern void fn_00062A80(void);
extern void fn_00062AD0(void);
extern void fn_00062B20(void);
extern void fn_00062B70(void);
extern void fn_00062C10(void);
extern void fn_00062C60(void);
extern void fn_00063870(void);
extern void fn_00070D50(void);
extern void fn_00071210(void);
extern void fn_000766A0(void);
extern void fn_000785E0(void);
extern void fn_000B8AF0(void);
extern void fn_000B9ED0(void);
extern void fn_000BA3A0(void);
extern void fn_000C3710(void);
extern void fn_000C92B0(void);
extern void fn_000C95E0(void);
extern void fn_000CA2B0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_00158DE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00064DD0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1743);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    esp = lf_base + 384 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_64DD0: ;
    /* 64DD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64DD1: mov ebp, esp */
    ebp = esp;
    /* 64DD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 64DD6: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 64DD9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64DDA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 64DDD: mov eax, dword ptr [ebx + 0x1c] */
    eax = U32((ebx + 0x1Cu), 0);
    /* 64DE0: cmp eax, 0x13 */
    (void)lf_sub(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 64DE3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64DE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64DE5: ja 0x65746 */
    if (CC_A(fl)) goto L_65746;
    /* 64DEB: jmp dword ptr [eax*4 + 0x65750] */
    switch (eax) {
    case 0: goto L_64DF2;
    case 1: goto L_64FF6;
    case 2: goto L_651BB;
    case 3: goto L_651EE;
    case 4: goto L_65219;
    case 5: goto L_65244;
    case 6: goto L_65273;
    case 7: goto L_652A2;
    case 8: goto L_652D1;
    case 9: goto L_65308;
    case 10: goto L_65337;
    case 11: goto L_65353;
    case 12: goto L_65386;
    case 13: goto L_653A2;
    case 14: goto L_653D1;
    case 15: goto L_65408;
    case 16: goto L_65437;
    case 17: goto L_654A4;
    case 18: goto L_65533;
    case 19: goto L_65573;
    default: goto Lret;
    }
L_64DF2: ;
    /* 64DF2: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 64DF7: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 64DFA: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 64DFF: call 0x62b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062B70)(LO8(eax), esi, edi);
    /* 64E04: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 64E06: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 64E0A: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 64E0D: jl 0x64fef */
    if (CC_L(fl)) goto L_64FEF;
    /* 64E13: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 64E1D: mov byte ptr [esp + 0x1b], 1 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
    /* 64E22: jne 0x64e35 */
    if (CC_NE(fl)) goto L_64E35;
    /* 64E24: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 64E29: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 64E2E: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_64E35: ;
    /* 64E35: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 64E3A: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 64E3D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 64E40: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 64E4A: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 64E51: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 64E59: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 64E63: mov byte ptr [0x55cf43], 0 */
    U8(0x0055CF43u, 0) = (uint8_t)(0x0u);
    /* 64E6A: je 0x64e81 */
    if (CC_E(fl)) goto L_64E81;
    /* 64E6C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 64E6F: je 0x64e81 */
    if (CC_E(fl)) goto L_64E81;
    /* 64E71: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 64E76: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 64E7B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64E7C: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_64E81: ;
    /* 64E81: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 64E85: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 64E88: mov eax, dword ptr [ebx*4 + 0x390364] */
    eax = U32((ebx * 4 + 0x390364u), 0);
    /* 64E8F: movss xmm0, dword ptr [0x56b4a8] */
    xm0.u[0] = U32(0x0056B4A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 64E97: mov edi, dword ptr [ebx*4 + 0x390358] */
    edi = U32((ebx * 4 + 0x390358u), 0);
    /* 64E9E: movss xmm6, dword ptr [0x3b1a80] */
    xm6.u[0] = U32(0x003B1A80u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 64EA6: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 64EAE: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 64EB2: jne 0x64eca */
    if (CC_NE(fl)) goto L_64ECA;
    /* 64EB4: mov byte ptr [0x55cf43], 1 */
    U8(0x0055CF43u, 0) = (uint8_t)(0x1u);
    /* 64EBB: movss dword ptr [0x55cf3c], xmm6 */
    U32(0x0055CF3Cu, 0) = xm6.u[0];
    /* 64EC3: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 64EC8: jmp 0x64ef0 */
    goto L_64EF0;
L_64ECA: ;
    /* 64ECA: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 64ECF: mov edx, dword ptr [ebx*4 + 0x390370] */
    edx = U32((ebx * 4 + 0x390370u), 0);
    /* 64ED6: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 64ED9: mov eax, dword ptr [eax + edx*4] */
    eax = U32((eax + edx * 4), 0);
    /* 64EDC: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 64EE4: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 64EE9: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 64EEB: call 0xca2b0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000CA2B0)(eax, P_U32(esp, 0), xm0.f[0]);
    esp += 4;
L_64EF0: ;
    /* 64EF0: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 64EF7: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 64EFD: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 64F00: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 64F03: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 64F09: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 64F0F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 64F12: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 64F19: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 64F20: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 64F27: movss dword ptr [0x55034c], xmm6 */
    U32(0x0055034Cu, 0) = xm6.u[0];
    /* 64F2F: movss dword ptr [0x550350], xmm6 */
    U32(0x00550350u, 0) = xm6.u[0];
    /* 64F37: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 64F3E: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 64F45: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 64F4B: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 64F4E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 64F50: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 64F55: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 64F5C: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 64F61: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 64F66: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 64F68: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 64F6A: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 64F6F: mov edx, 3 */
    edx = 0x3u;
    /* 64F74: mov dword ptr [0x4d4608], edi */
    U32(0x004D4608u, 0) = (uint32_t)(edi);
    /* 64F7A: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 64F7F: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 64F83: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64F85: mov byte ptr [0x55cf42], 0 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x0u);
    /* 64F8C: je 0x64f9f */
    if (CC_E(fl)) goto L_64F9F;
    /* 64F8E: mov edx, ebx */
    edx = ebx;
    /* 64F90: mov ecx, 8 */
    ecx = 0x8u;
    /* 64F95: mov eax, 0x556b58 */
    eax = 0x556B58u;
    /* 64F9A: call 0xb8af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B8AF0)(eax, ecx, edx);
L_64F9F: ;
    /* 64F9F: mov al, byte ptr [0x55cf43] */
    SET_LO8(eax, U8(0x0055CF43u, 0));
    /* 64FA4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 64FA6: je 0x64fb4 */
    if (CC_E(fl)) goto L_64FB4;
    /* 64FA8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 64FAA: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 64FAF: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_64FB4: ;
    /* 64FB4: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 64FB8: cmp eax, 0x547 */
    (void)lf_sub(&fl, eax, 0x547u, 0xFFFFFFFFu, 0x80000000u);
    /* 64FBD: je 0x6517d */
    if (CC_E(fl)) goto L_6517D;
    /* 64FC3: cmp eax, 0xf91 */
    (void)lf_sub(&fl, eax, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 64FC8: je 0x6517d */
    if (CC_E(fl)) goto L_6517D;
    /* 64FCE: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 64FD4: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 64FD7: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 64FDA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64FDB: mov eax, 5 */
    eax = 0x5u;
    /* 64FE0: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 64FE5: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 64FEA: jmp 0x65189 */
    goto L_65189;
L_64FEF: ;
    /* 64FEF: mov dword ptr [ebx + 0x1c], 1 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x1u);
L_64FF6: ;
    /* 64FF6: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 64FFB: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 64FFE: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 65003: call 0x62c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062C10)(eax, esi, edi);
    /* 65008: mov esi, eax */
    esi = eax;
    /* 6500A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6500C: mov dword ptr [ebx + 0x28], esi */
    U32((ebx + 0x28u), 0) = (uint32_t)(esi);
    /* 6500F: jl 0x651b4 */
    if (CC_L(fl)) goto L_651B4;
    /* 65015: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 6501F: jne 0x65032 */
    if (CC_NE(fl)) goto L_65032;
    /* 65021: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 65026: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 6502B: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_65032: ;
    /* 65032: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 65037: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 6503A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 6503D: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 65047: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 6504E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 65056: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 65060: mov byte ptr [0x55cf43], 0 */
    U8(0x0055CF43u, 0) = (uint8_t)(0x0u);
    /* 65067: je 0x6507e */
    if (CC_E(fl)) goto L_6507E;
    /* 65069: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6506C: je 0x6507e */
    if (CC_E(fl)) goto L_6507E;
    /* 6506E: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 65073: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 65078: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65079: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_6507E: ;
    /* 6507E: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 65085: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 6508B: movss xmm0, dword ptr [0x56b4b4] */
    xm0.u[0] = U32(0x0056B4B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 65093: mov edi, dword ptr [esi*4 + 0x390230] */
    edi = U32((esi * 4 + 0x390230u), 0);
    /* 6509A: mov ebx, dword ptr [esi*4 + 0x390244] */
    ebx = U32((esi * 4 + 0x390244u), 0);
    /* 650A1: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 650A4: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 650AC: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 650B4: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 650B7: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 650BD: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 650C3: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 650C6: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 650CD: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 650D4: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 650DB: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 650E3: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 650EB: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 650F2: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 650F9: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 650FF: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 65102: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65104: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 65109: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 65110: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 65115: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 6511A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6511C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6511E: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 65123: mov edx, 3 */
    edx = 0x3u;
    /* 65128: mov dword ptr [0x4d4608], edi */
    U32(0x004D4608u, 0) = (uint32_t)(edi);
    /* 6512E: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 65133: mov al, byte ptr [0x55cf43] */
    SET_LO8(eax, U8(0x0055CF43u, 0));
    /* 65138: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6513A: mov byte ptr [0x55cf42], 0 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x0u);
    /* 65141: je 0x6514f */
    if (CC_E(fl)) goto L_6514F;
    /* 65143: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 65145: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 6514A: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_6514F: ;
    /* 6514F: cmp ebx, 0x547 */
    (void)lf_sub(&fl, ebx, 0x547u, 0xFFFFFFFFu, 0x80000000u);
    /* 65155: je 0x6517d */
    if (CC_E(fl)) goto L_6517D;
    /* 65157: cmp ebx, 0xf91 */
    (void)lf_sub(&fl, ebx, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 6515D: je 0x6517d */
    if (CC_E(fl)) goto L_6517D;
    /* 6515F: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 65165: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 65168: mov ecx, dword ptr [eax + ebx*4] */
    ecx = U32((eax + ebx * 4), 0);
    /* 6516B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6516C: mov eax, 5 */
    eax = 0x5u;
    /* 65171: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 65176: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 6517B: jmp 0x65189 */
    goto L_65189;
L_6517D: ;
    /* 6517D: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 6517F: push 0x550d88 */
    esp -= 4;
    P_U32(esp, 0) = 0x550D88u;
    /* 65184: call 0xc92b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000C92B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
L_65189: ;
    /* 65189: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 6518E: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 65193: mov dword ptr [0x55cf38], 0 */
    U32(0x0055CF38u, 0) = (uint32_t)(0x0u);
    /* 6519D: mov byte ptr [0x55cf40], 0 */
    U8(0x0055CF40u, 0) = (uint8_t)(0x0u);
    /* 651A4: mov byte ptr [0x55cf41], 0 */
    U8(0x0055CF41u, 0) = (uint8_t)(0x0u);
    /* 651AB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 651AC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 651AD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 651AE: mov esp, ebp */
    esp = ebp;
    /* 651B0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 651B1: ret 4 */
    goto Lret;
L_651B4: ;
    /* 651B4: mov dword ptr [ebx + 0x1c], 2 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x2u);
L_651BB: ;
    /* 651BB: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 651BE: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 651C3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 651C4: mov edi, 1 */
    edi = 0x1u;
    /* 651C9: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 651CE: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 651D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 651D5: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 651D8: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 651DB: jl 0x651e4 */
    if (CC_L(fl)) goto L_651E4;
L_651DD: ;
    /* 651DD: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 651DF: jmp 0x654c8 */
    goto L_654C8;
L_651E4: ;
    /* 651E4: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 651E7: mov dword ptr [ecx + 0x1c], 3 */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0x3u);
L_651EE: ;
    /* 651EE: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 651F1: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 651F6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 651F7: mov edi, 9 */
    edi = 0x9u;
    /* 651FC: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 65201: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 65206: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65208: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 6520B: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 6520E: jge 0x651dd */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_651DD; }
    /* 65210: mov dword ptr [ecx + 0x1c], 4 */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0x4u);
    /* 65217: mov ebx, ecx */
    ebx = ecx;
L_65219: ;
    /* 65219: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 6521C: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65221: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65222: mov edi, 7 */
    edi = 0x7u;
    /* 65227: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 6522C: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 65231: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65233: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65236: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65239: jge 0x651dd */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_651DD; }
    /* 6523B: mov dword ptr [ecx + 0x1c], 5 */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0x5u);
    /* 65242: mov ebx, ecx */
    ebx = ecx;
L_65244: ;
    /* 65244: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 65247: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 6524C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6524D: mov edi, 3 */
    edi = 0x3u;
    /* 65252: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 65257: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 6525C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6525E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65261: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65264: jge 0x651dd */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_651DD; }
    /* 6526A: mov dword ptr [ecx + 0x1c], 6 */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0x6u);
    /* 65271: mov ebx, ecx */
    ebx = ecx;
L_65273: ;
    /* 65273: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 65276: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 6527B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6527C: mov edi, 2 */
    edi = 0x2u;
    /* 65281: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 65286: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 6528B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6528D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65290: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65293: jge 0x651dd */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_651DD; }
    /* 65299: mov dword ptr [ecx + 0x1c], 7 */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0x7u);
    /* 652A0: mov ebx, ecx */
    ebx = ecx;
L_652A2: ;
    /* 652A2: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 652A5: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 652AA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 652AB: mov edi, 6 */
    edi = 0x6u;
    /* 652B0: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 652B5: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 652BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 652BC: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 652BF: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 652C2: jge 0x651dd */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_651DD; }
    /* 652C8: mov dword ptr [ecx + 0x1c], 8 */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0x8u);
    /* 652CF: mov ebx, ecx */
    ebx = ecx;
L_652D1: ;
    /* 652D1: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 652D6: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 652D9: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 652DE: call 0x62b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062B20)(eax, esi, edi);
    /* 652E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 652E5: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 652E8: jl 0x65301 */
    if (CC_L(fl)) goto L_65301;
    /* 652EA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 652EC: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 652EE: push 0x55cf34 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF34u;
    /* 652F3: call 0x785e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000785E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 652F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 652F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 652FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 652FB: mov esp, ebp */
    esp = ebp;
    /* 652FD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 652FE: ret 4 */
    goto Lret;
L_65301: ;
    /* 65301: mov dword ptr [ebx + 0x1c], 9 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x9u);
L_65308: ;
    /* 65308: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 6530B: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65310: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65311: mov edi, 0xd */
    edi = 0xDu;
    /* 65316: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 6531B: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 65320: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65322: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65325: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65328: jge 0x651dd */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_651DD; }
    /* 6532E: mov dword ptr [ecx + 0x1c], 0xa */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0xAu);
    /* 65335: mov ebx, ecx */
    ebx = ecx;
L_65337: ;
    /* 65337: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65339: push 0x55cf30 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF30u;
    /* 6533E: mov dword ptr [ebx + 0x1c], 0xb */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0xBu);
    /* 65345: call 0x766a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000766A0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6534A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6534B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6534C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6534D: mov esp, ebp */
    esp = ebp;
    /* 6534F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 65350: ret 4 */
    goto Lret;
L_65353: ;
    /* 65353: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 65356: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 6535B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6535C: mov edi, 4 */
    edi = 0x4u;
    /* 65361: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 65366: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 6536B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6536D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65370: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65373: jl 0x6537c */
    if (CC_L(fl)) goto L_6537C;
    /* 65375: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 65377: jmp 0x654c8 */
    goto L_654C8;
L_6537C: ;
    /* 6537C: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 6537F: mov dword ptr [ecx + 0x1c], 0xc */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0xCu);
L_65386: ;
    /* 65386: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 65388: push 0x55cf30 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF30u;
    /* 6538D: mov dword ptr [ebx + 0x1c], 0xd */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0xDu);
    /* 65394: call 0x766a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000766A0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 65399: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6539A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6539B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6539C: mov esp, ebp */
    esp = ebp;
    /* 6539E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6539F: ret 4 */
    goto Lret;
L_653A2: ;
    /* 653A2: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 653A5: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 653AA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 653AB: mov edi, 5 */
    edi = 0x5u;
    /* 653B0: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 653B5: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 653BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 653BC: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 653BF: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 653C2: jge 0x654c6 */
    if (CC_GE(fl)) goto L_654C6;
    /* 653C8: mov dword ptr [ecx + 0x1c], 0xe */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0xEu);
    /* 653CF: mov ebx, ecx */
    ebx = ecx;
L_653D1: ;
    /* 653D1: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 653D6: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 653D9: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 653DE: call 0x62a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062A80)(eax, esi, edi);
    /* 653E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 653E5: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 653E8: jl 0x65401 */
    if (CC_L(fl)) goto L_65401;
    /* 653EA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 653EC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 653EE: push 0x55cf34 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF34u;
    /* 653F3: call 0x785e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000785E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 653F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 653F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 653FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 653FB: mov esp, ebp */
    esp = ebp;
    /* 653FD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 653FE: ret 4 */
    goto Lret;
L_65401: ;
    /* 65401: mov dword ptr [ebx + 0x1c], 0xf */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0xFu);
L_65408: ;
    /* 65408: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 6540B: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65410: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65411: mov edi, 0xb */
    edi = 0xBu;
    /* 65416: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 6541B: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 65420: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65422: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65425: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65428: jge 0x654c6 */
    if (CC_GE(fl)) goto L_654C6;
    /* 6542E: mov dword ptr [ecx + 0x1c], 0x10 */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0x10u);
    /* 65435: mov ebx, ecx */
    ebx = ecx;
L_65437: ;
    /* 65437: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 6543A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6543B: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6543E: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 65442: jge 0x65496 */
    if (CC_GE(fl)) goto L_65496;
L_65444: ;
    /* 65444: mov al, byte ptr [ebx + 0x2c] */
    SET_LO8(eax, U8((ebx + 0x2Cu), 0));
    /* 65447: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 65449: jne 0x65464 */
    if (CC_NE(fl)) goto L_65464;
    /* 6544B: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65450: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 65452: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* 65457: call 0x629b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000629B0)(eax, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6545C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6545E: jge 0x654ec */
    if (CC_GE(fl)) goto L_654EC;
L_65464: ;
    /* 65464: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 65467: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 6546C: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 65471: call 0x62a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062A30)(eax, esi, edi);
    /* 65476: cmp eax, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6547A: je 0x65507 */
    if (CC_E(fl)) goto L_65507;
    /* 65480: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 65483: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 65486: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 65489: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 6548C: mov byte ptr [ebx + 0x2c], 0 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 65490: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 65494: jl 0x65444 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_65444; }
L_65496: ;
    /* 65496: mov dword ptr [ebx + 0x28], 0xffffffff */
    U32((ebx + 0x28u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 6549D: mov dword ptr [ebx + 0x1c], 0x11 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x11u);
L_654A4: ;
    /* 654A4: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 654A7: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 654AC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 654AD: mov edi, 0xc */
    edi = 0xCu;
    /* 654B2: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 654B7: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 654BC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 654BE: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 654C1: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 654C4: jl 0x65529 */
    if (CC_L(fl)) goto L_65529;
L_654C6: ;
    /* 654C6: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
L_654C8: ;
    /* 654C8: movsx ecx, byte ptr [0x464118] */
    ecx = SX8(U8(0x00464118u, 0));
    /* 654CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 654D0: mov ecx, eax */
    ecx = eax;
    /* 654D2: call 0x158de0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_00158DE0)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 654D7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 654D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 654D9: mov eax, 0x55cf20 */
    eax = 0x55CF20u;
    /* 654DE: call 0x71210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00071210)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;
    /* 654E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 654E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 654E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 654E6: mov esp, ebp */
    esp = ebp;
    /* 654E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 654E9: ret 4 */
    goto Lret;
L_654EC: ;
    /* 654EC: mov esi, dword ptr [ebx + 0x28] */
    esi = U32((ebx + 0x28u), 0);
    /* 654EF: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 654F0: mov eax, 0x55a4d8 */
    eax = 0x55A4D8u;
    /* 654F5: call 0x70d50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00070D50)(eax, esi);
    /* 654FA: mov byte ptr [ebx + 0x2c], 1 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(0x1u);
    /* 654FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 654FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 65500: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 65501: mov esp, ebp */
    esp = ebp;
    /* 65503: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 65504: ret 4 */
    goto Lret;
L_65507: ;
    /* 65507: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 6550B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6550D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 6550F: push 0x55cf34 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF34u;
    /* 65514: call 0x785e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000785E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 65519: inc dword ptr [ebx + 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x28u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 6551C: mov byte ptr [ebx + 0x2c], 0 */
    U8((ebx + 0x2Cu), 0) = (uint8_t)(0x0u);
    /* 65520: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 65521: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 65522: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 65523: mov esp, ebp */
    esp = ebp;
    /* 65525: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 65526: ret 4 */
    goto Lret;
L_65529: ;
    /* 65529: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 6552C: mov dword ptr [ecx + 0x1c], 0x12 */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(0x12u);
L_65533: ;
    /* 65533: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 65536: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 6553B: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 65540: call 0x62ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062AD0)(eax, esi, edi);
    /* 65545: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65547: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 6554A: jl 0x65563 */
    if (CC_L(fl)) goto L_65563;
    /* 6554C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6554E: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 65550: push 0x55cf34 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF34u;
    /* 65555: call 0x785e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000785E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 6555A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6555B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6555C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6555D: mov esp, ebp */
    esp = ebp;
    /* 6555F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 65560: ret 4 */
    goto Lret;
L_65563: ;
    /* 65563: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 65566: jne 0x65742 */
    if (CC_NE(fl)) goto L_65742;
    /* 6556C: mov dword ptr [ebx + 0x1c], 0x13 */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(0x13u);
L_65573: ;
    /* 65573: cmp dword ptr [ebx + 0x28], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x28u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 65577: jne 0x65742 */
    if (CC_NE(fl)) goto L_65742;
    /* 6557D: mov edi, dword ptr [0x463f90] */
    edi = U32(0x00463F90u, 0);
    /* 65583: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 65588: call 0x1e6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E6D0)(eax, edi);
    /* 6558D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6558F: je 0x65742 */
    if (CC_E(fl)) goto L_65742;
    /* 65595: mov eax, dword ptr [0x4643d0] */
    eax = U32(0x004643D0u, 0);
    /* 6559A: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 6559D: je 0x65742 */
    if (CC_E(fl)) goto L_65742;
    /* 655A3: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 655A6: mov esi, eax */
    esi = eax;
    /* 655A8: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 655B2: jne 0x655c5 */
    if (CC_NE(fl)) goto L_655C5;
    /* 655B4: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 655B9: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 655BE: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_655C5: ;
    /* 655C5: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 655CA: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 655CD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 655D0: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 655DA: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 655E1: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 655E9: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 655F3: mov byte ptr [0x55cf43], 0 */
    U8(0x0055CF43u, 0) = (uint8_t)(0x0u);
    /* 655FA: je 0x65611 */
    if (CC_E(fl)) goto L_65611;
    /* 655FC: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 655FF: je 0x65611 */
    if (CC_E(fl)) goto L_65611;
    /* 65601: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 65606: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 6560B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6560C: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_65611: ;
    /* 65611: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 65614: movss xmm0, dword ptr [0x56b4a8] */
    xm0.u[0] = U32(0x0056B4A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 6561C: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 65624: mov ebx, esi */
    ebx = esi;
    /* 65626: jge 0x65631 */
    if (CC_GE(fl)) goto L_65631;
    /* 65628: mov edx, 1 */
    edx = 0x1u;
    /* 6562D: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6562F: mov esi, edx */
    esi = edx;
L_65631: ;
    /* 65631: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 65638: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 6563E: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 65646: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 65649: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6564C: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 65652: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 65658: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6565B: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 65662: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 65669: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 65670: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 65678: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 65680: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 65687: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 6568E: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 65694: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 65697: lea edi, [esi + 0x23] */
    edi = (esi + 0x23u);
    /* 6569A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6569C: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 656A1: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 656A8: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 656AD: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 656B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 656B4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 656B6: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 656BB: mov edx, 3 */
    edx = 0x3u;
    /* 656C0: mov dword ptr [0x4d4608], edi */
    U32(0x004D4608u, 0) = (uint32_t)(edi);
    /* 656C6: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 656CB: mov edx, ebx */
    edx = ebx;
    /* 656CD: mov ecx, 9 */
    ecx = 0x9u;
    /* 656D2: mov eax, 0x556b58 */
    eax = 0x556B58u;
    /* 656D7: mov byte ptr [0x55cf42], 0 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x0u);
    /* 656DE: call 0xb8af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B8AF0)(eax, ecx, edx);
    /* 656E3: mov al, byte ptr [0x55cf43] */
    SET_LO8(eax, U8(0x0055CF43u, 0));
    /* 656E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 656EA: je 0x656f8 */
    if (CC_E(fl)) goto L_656F8;
    /* 656EC: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 656EE: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 656F3: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_656F8: ;
    /* 656F8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 656FE: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 65701: mov ecx, dword ptr [eax + 0x3294] */
    ecx = U32((eax + 0x3294u), 0);
    /* 65707: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65708: mov eax, 5 */
    eax = 0x5u;
    /* 6570D: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 65712: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 65717: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 6571C: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 65721: mov dword ptr [0x55cf38], 0 */
    U32(0x0055CF38u, 0) = (uint32_t)(0x0u);
    /* 6572B: mov byte ptr [0x55cf40], 0 */
    U8(0x0055CF40u, 0) = (uint8_t)(0x0u);
    /* 65732: mov byte ptr [0x55cf41], 0 */
    U8(0x0055CF41u, 0) = (uint8_t)(0x0u);
    /* 65739: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6573A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6573B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6573C: mov esp, ebp */
    esp = ebp;
    /* 6573E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6573F: ret 4 */
    goto Lret;
L_65742: ;
    /* 65742: mov byte ptr [ebx + 0x2e], 1 */
    U8((ebx + 0x2Eu), 0) = (uint8_t)(0x1u);
L_65746: ;
    /* 65746: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 65747: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 65748: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 65749: mov esp, ebp */
    esp = ebp;
    /* 6574B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6574C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
