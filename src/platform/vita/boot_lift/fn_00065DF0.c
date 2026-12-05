/* 0x00065DF0 — elevado automáticamente de 1788 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_0001E290(void);
extern void fn_0001E6D0(void);
extern void fn_00062B70(void);
extern void fn_00062BC0(void);
extern void fn_00062C60(void);
extern void fn_00063870(void);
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

uint32_t fn_00065DF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1745);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_65DF0: ;
    /* 65DF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65DF1: mov ebp, esp */
    ebp = esp;
    /* 65DF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 65DF6: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 65DF9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65DFA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 65DFD: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 65E00: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 65E03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65E04: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65E05: ja 0x664e3 */
    if (CC_A(fl)) goto L_664E3;
    /* 65E0B: jmp dword ptr [eax*4 + 0x664ec] */
    switch (eax) {
    case 0: goto L_65E12;
    case 1: goto L_66038;
    case 2: goto L_6606B;
    case 3: goto L_66096;
    case 4: goto L_660B2;
    case 5: goto L_660DD;
    case 6: goto L_66114;
    case 7: goto L_664E3;
    case 8: goto L_66166;
    default: goto Lret;
    }
L_65E12: ;
    /* 65E12: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65E17: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 65E1A: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 65E1F: call 0x62b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062B70)(LO8(eax), esi, edi);
    /* 65E24: mov esi, eax */
    esi = eax;
    /* 65E26: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 65E28: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 65E2C: mov dword ptr [ebx + 0x28], esi */
    U32((ebx + 0x28u), 0) = (uint32_t)(esi);
    /* 65E2F: jl 0x66031 */
    if (CC_L(fl)) goto L_66031;
    /* 65E35: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 65E3F: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 65E41: jne 0x65e54 */
    if (CC_NE(fl)) goto L_65E54;
    /* 65E43: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 65E48: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 65E4D: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_65E54: ;
    /* 65E54: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 65E59: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 65E5C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 65E5F: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 65E69: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 65E70: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 65E78: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 65E82: mov byte ptr [0x55cf43], 0 */
    U8(0x0055CF43u, 0) = (uint8_t)(0x0u);
    /* 65E89: je 0x65ea0 */
    if (CC_E(fl)) goto L_65EA0;
    /* 65E8B: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 65E8E: je 0x65ea0 */
    if (CC_E(fl)) goto L_65EA0;
    /* 65E90: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 65E95: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 65E9A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65E9B: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_65EA0: ;
    /* 65EA0: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 65EA3: mov eax, dword ptr [esi*4 + 0x390364] */
    eax = U32((esi * 4 + 0x390364u), 0);
    /* 65EAA: movss xmm0, dword ptr [0x56b4a8] */
    xm0.u[0] = U32(0x0056B4A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 65EB2: mov edi, dword ptr [esi*4 + 0x390358] */
    edi = U32((esi * 4 + 0x390358u), 0);
    /* 65EB9: movss xmm6, dword ptr [0x3b1a80] */
    xm6.u[0] = U32(0x003B1A80u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 65EC1: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 65EC9: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 65ECD: jne 0x65ee2 */
    if (CC_NE(fl)) goto L_65EE2;
    /* 65ECF: mov byte ptr [0x55cf43], 1 */
    U8(0x0055CF43u, 0) = (uint8_t)(0x1u);
    /* 65ED6: movss dword ptr [0x55cf3c], xmm6 */
    U32(0x0055CF3Cu, 0) = xm6.u[0];
    /* 65EDE: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 65EE0: jmp 0x65f08 */
    goto L_65F08;
L_65EE2: ;
    /* 65EE2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 65EE7: mov edx, dword ptr [esi*4 + 0x390370] */
    edx = U32((esi * 4 + 0x390370u), 0);
    /* 65EEE: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 65EF1: mov eax, dword ptr [eax + edx*4] */
    eax = U32((eax + edx * 4), 0);
    /* 65EF4: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 65EFC: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 65F01: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 65F03: call 0xca2b0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000CA2B0)(eax, P_U32(esp, 0), xm0.f[0]);
    esp += 4;
L_65F08: ;
    /* 65F08: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 65F0F: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 65F15: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 65F18: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 65F1B: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 65F21: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 65F27: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 65F2A: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 65F31: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 65F38: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 65F3F: movss dword ptr [0x55034c], xmm6 */
    U32(0x0055034Cu, 0) = xm6.u[0];
    /* 65F47: movss dword ptr [0x550350], xmm6 */
    U32(0x00550350u, 0) = xm6.u[0];
    /* 65F4F: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 65F56: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 65F5D: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 65F63: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 65F66: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65F68: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 65F6D: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 65F74: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 65F79: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 65F7E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65F80: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65F82: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 65F87: mov edx, 3 */
    edx = 0x3u;
    /* 65F8C: mov dword ptr [0x4d4608], edi */
    U32(0x004D4608u, 0) = (uint32_t)(edi);
    /* 65F92: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 65F97: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 65F99: mov byte ptr [0x55cf42], 0 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x0u);
    /* 65FA0: je 0x65fb5 */
    if (CC_E(fl)) goto L_65FB5;
    /* 65FA2: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 65FA6: mov ecx, 8 */
    ecx = 0x8u;
    /* 65FAB: mov eax, 0x556b58 */
    eax = 0x556B58u;
    /* 65FB0: call 0xb8af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B8AF0)(eax, ecx, edx);
L_65FB5: ;
    /* 65FB5: mov al, byte ptr [0x55cf43] */
    SET_LO8(eax, U8(0x0055CF43u, 0));
    /* 65FBA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 65FBC: je 0x65fca */
    if (CC_E(fl)) goto L_65FCA;
    /* 65FBE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 65FC0: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 65FC5: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_65FCA: ;
    /* 65FCA: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 65FCE: cmp eax, 0x547 */
    (void)lf_sub(&fl, eax, 0x547u, 0xFFFFFFFFu, 0x80000000u);
    /* 65FD3: je 0x65ffa */
    if (CC_E(fl)) goto L_65FFA;
    /* 65FD5: cmp eax, 0xf91 */
    (void)lf_sub(&fl, eax, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 65FDA: je 0x65ffa */
    if (CC_E(fl)) goto L_65FFA;
    /* 65FDC: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 65FE2: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 65FE5: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 65FE8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65FE9: mov eax, 5 */
    eax = 0x5u;
    /* 65FEE: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 65FF3: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 65FF8: jmp 0x66006 */
    goto L_66006;
L_65FFA: ;
    /* 65FFA: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 65FFC: push 0x550d88 */
    esp -= 4;
    P_U32(esp, 0) = 0x550D88u;
    /* 66001: call 0xc92b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000C92B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
L_66006: ;
    /* 66006: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 6600B: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 66010: mov dword ptr [0x55cf38], 0 */
    U32(0x0055CF38u, 0) = (uint32_t)(0x0u);
    /* 6601A: mov byte ptr [0x55cf40], 0 */
    U8(0x0055CF40u, 0) = (uint8_t)(0x0u);
    /* 66021: mov byte ptr [0x55cf41], 0 */
    U8(0x0055CF41u, 0) = (uint8_t)(0x0u);
    /* 66028: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66029: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6602A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6602B: mov esp, ebp */
    esp = ebp;
    /* 6602D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6602E: ret 4 */
    goto Lret;
L_66031: ;
    /* 66031: mov dword ptr [ebx + 0x24], 1 */
    U32((ebx + 0x24u), 0) = (uint32_t)(0x1u);
L_66038: ;
    /* 66038: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 6603B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6603C: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 66041: mov edi, 9 */
    edi = 0x9u;
    /* 66046: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 6604B: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 66050: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 66052: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 66055: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 66058: jl 0x66061 */
    if (CC_L(fl)) goto L_66061;
L_6605A: ;
    /* 6605A: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 6605C: jmp 0x66138 */
    goto L_66138;
L_66061: ;
    /* 66061: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 66064: mov dword ptr [ecx + 0x24], 2 */
    U32((ecx + 0x24u), 0) = (uint32_t)(0x2u);
L_6606B: ;
    /* 6606B: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 6606E: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 66073: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66074: mov edi, 8 */
    edi = 0x8u;
    /* 66079: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 6607E: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 66083: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 66085: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 66088: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 6608B: jge 0x6605a */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_6605A; }
    /* 6608D: mov dword ptr [ecx + 0x24], 3 */
    U32((ecx + 0x24u), 0) = (uint32_t)(0x3u);
    /* 66094: mov ebx, ecx */
    ebx = ecx;
L_66096: ;
    /* 66096: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 66098: push 0x55cf30 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF30u;
    /* 6609D: mov dword ptr [ebx + 0x24], 4 */
    U32((ebx + 0x24u), 0) = (uint32_t)(0x4u);
    /* 660A4: call 0x766a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000766A0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 660A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 660AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 660AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 660AC: mov esp, ebp */
    esp = ebp;
    /* 660AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 660AF: ret 4 */
    goto Lret;
L_660B2: ;
    /* 660B2: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 660B5: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 660BA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 660BB: mov edi, 0xa */
    edi = 0xAu;
    /* 660C0: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 660C5: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 660CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 660CC: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 660CF: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 660D2: jge 0x66136 */
    if (CC_GE(fl)) goto L_66136;
    /* 660D4: mov dword ptr [ecx + 0x24], 5 */
    U32((ecx + 0x24u), 0) = (uint32_t)(0x5u);
    /* 660DB: mov ebx, ecx */
    ebx = ecx;
L_660DD: ;
    /* 660DD: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 660E2: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 660E5: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 660EA: call 0x62bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062BC0)(eax, esi, edi);
    /* 660EF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 660F1: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 660F4: jl 0x6610d */
    if (CC_L(fl)) goto L_6610D;
    /* 660F6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 660F8: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 660FA: push 0x55cf34 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF34u;
    /* 660FF: call 0x785e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000785E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 66104: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66105: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66106: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 66107: mov esp, ebp */
    esp = ebp;
    /* 66109: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6610A: ret 4 */
    goto Lret;
L_6610D: ;
    /* 6610D: mov dword ptr [ebx + 0x24], 6 */
    U32((ebx + 0x24u), 0) = (uint32_t)(0x6u);
L_66114: ;
    /* 66114: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 66117: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 6611C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6611D: mov edi, 0xe */
    edi = 0xEu;
    /* 66122: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 66127: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 6612C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6612E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 66131: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 66134: jl 0x6615c */
    if (CC_L(fl)) goto L_6615C;
L_66136: ;
    /* 66136: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
L_66138: ;
    /* 66138: movsx ecx, byte ptr [0x464118] */
    ecx = SX8(U8(0x00464118u, 0));
    /* 6613F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66140: mov ecx, eax */
    ecx = eax;
    /* 66142: call 0x158de0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_00158DE0)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 66147: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66148: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66149: mov eax, 0x55cf20 */
    eax = 0x55CF20u;
    /* 6614E: call 0x71210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00071210)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;
    /* 66153: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 66154: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66155: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 66156: mov esp, ebp */
    esp = ebp;
    /* 66158: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 66159: ret 4 */
    goto Lret;
L_6615C: ;
    /* 6615C: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 6615F: mov dword ptr [ecx + 0x24], 8 */
    U32((ecx + 0x24u), 0) = (uint32_t)(0x8u);
L_66166: ;
    /* 66166: cmp dword ptr [ebx + 0x28], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x28u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 6616A: mov esi, dword ptr [0x44d37c] */
    esi = U32(0x0044D37Cu, 0);
    /* 66170: jne 0x664df */
    if (CC_NE(fl)) goto L_664DF;
    /* 66176: mov edi, dword ptr [0x463f90] */
    edi = U32(0x00463F90u, 0);
    /* 6617C: mov eax, esi */
    eax = esi;
    /* 6617E: call 0x1e6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E6D0)(eax, edi);
    /* 66183: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 66185: je 0x664df */
    if (CC_E(fl)) goto L_664DF;
    /* 6618B: mov eax, dword ptr [0x4643d0] */
    eax = U32(0x004643D0u, 0);
    /* 66190: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 66193: je 0x664df */
    if (CC_E(fl)) goto L_664DF;
    /* 66199: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6619B: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 6619E: jne 0x66343 */
    if (CC_NE(fl)) goto L_66343;
    /* 661A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 661A5: call 0x1e290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001E290)(P_U32(esp, 0));
    esp += 4;
    /* 661AA: lea edi, [eax - 1] */
    edi = (eax + 0xFFFFFFFFu);
    /* 661AD: mov dword ptr [ebx + 0x28], edi */
    U32((ebx + 0x28u), 0) = (uint32_t)(edi);
    /* 661B0: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 661BA: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 661BE: jne 0x661d1 */
    if (CC_NE(fl)) goto L_661D1;
    /* 661C0: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 661C5: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 661CA: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_661D1: ;
    /* 661D1: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 661D6: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 661D9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 661DC: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 661E6: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 661ED: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 661F5: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 661FF: mov byte ptr [0x55cf43], 0 */
    U8(0x0055CF43u, 0) = (uint8_t)(0x0u);
    /* 66206: je 0x66221 */
    if (CC_E(fl)) goto L_66221;
    /* 66208: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6620B: je 0x66221 */
    if (CC_E(fl)) goto L_66221;
    /* 6620D: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 66212: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 66217: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66218: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 6621D: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
L_66221: ;
    /* 66221: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 66228: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 6622E: movss xmm0, dword ptr [0x56b4a8] */
    xm0.u[0] = U32(0x0056B4A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 66236: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 66239: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 66241: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 66249: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6624C: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 66252: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 66258: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6625B: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 66262: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 66269: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 66270: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 66278: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 66280: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 66287: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 6628E: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 66294: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 66297: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 66299: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 6629E: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 662A5: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 662AA: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 662AF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 662B1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 662B3: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 662B8: mov edx, 3 */
    edx = 0x3u;
    /* 662BD: mov dword ptr [0x4d4608], 0x24 */
    U32(0x004D4608u, 0) = (uint32_t)(0x24u);
    /* 662C7: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 662CC: mov edx, edi */
    edx = edi;
    /* 662CE: mov ecx, 0xb */
    ecx = 0xBu;
    /* 662D3: mov eax, 0x556b58 */
    eax = 0x556B58u;
    /* 662D8: mov byte ptr [0x55cf42], 0 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x0u);
    /* 662DF: call 0xb8af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B8AF0)(eax, ecx, edx);
    /* 662E4: mov al, byte ptr [0x55cf43] */
    SET_LO8(eax, U8(0x0055CF43u, 0));
    /* 662E9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 662EB: je 0x662f9 */
    if (CC_E(fl)) goto L_662F9;
    /* 662ED: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 662EF: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 662F4: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_662F9: ;
    /* 662F9: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 662FF: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 66302: mov ecx, dword ptr [eax + 0x3290] */
    ecx = U32((eax + 0x3290u), 0);
    /* 66308: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66309: mov eax, 7 */
    eax = 0x7u;
    /* 6630E: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 66313: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 66318: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 6631D: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 66322: mov dword ptr [0x55cf38], 0 */
    U32(0x0055CF38u, 0) = (uint32_t)(0x0u);
    /* 6632C: mov byte ptr [0x55cf40], 0 */
    U8(0x0055CF40u, 0) = (uint8_t)(0x0u);
    /* 66333: mov byte ptr [0x55cf41], 0 */
    U8(0x0055CF41u, 0) = (uint8_t)(0x0u);
    /* 6633A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6633B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6633C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6633D: mov esp, ebp */
    esp = ebp;
    /* 6633F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 66340: ret 4 */
    goto Lret;
L_66343: ;
    /* 66343: mov esi, eax */
    esi = eax;
    /* 66345: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 6634F: jne 0x66362 */
    if (CC_NE(fl)) goto L_66362;
    /* 66351: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 66356: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 6635B: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_66362: ;
    /* 66362: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 66367: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 6636A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 6636D: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 66377: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 6637E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 66386: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 66390: mov byte ptr [0x55cf43], 0 */
    U8(0x0055CF43u, 0) = (uint8_t)(0x0u);
    /* 66397: je 0x663ae */
    if (CC_E(fl)) goto L_663AE;
    /* 66399: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6639C: je 0x663ae */
    if (CC_E(fl)) goto L_663AE;
    /* 6639E: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 663A3: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 663A8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 663A9: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_663AE: ;
    /* 663AE: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 663B1: movss xmm0, dword ptr [0x56b4a8] */
    xm0.u[0] = U32(0x0056B4A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 663B9: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 663C1: mov ebx, esi */
    ebx = esi;
    /* 663C3: jge 0x663ce */
    if (CC_GE(fl)) goto L_663CE;
    /* 663C5: mov edx, 1 */
    edx = 0x1u;
    /* 663CA: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 663CC: mov esi, edx */
    esi = edx;
L_663CE: ;
    /* 663CE: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 663D5: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 663DB: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 663E3: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 663E6: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 663E9: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 663EF: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 663F5: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 663F8: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 663FF: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 66406: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 6640D: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 66415: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 6641D: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 66424: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 6642B: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 66431: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 66434: lea edi, [esi + 0x23] */
    edi = (esi + 0x23u);
    /* 66437: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 66439: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 6643E: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 66445: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 6644A: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 6644F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 66451: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 66453: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 66458: mov edx, 3 */
    edx = 0x3u;
    /* 6645D: mov dword ptr [0x4d4608], edi */
    U32(0x004D4608u, 0) = (uint32_t)(edi);
    /* 66463: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 66468: mov edx, ebx */
    edx = ebx;
    /* 6646A: mov ecx, 9 */
    ecx = 0x9u;
    /* 6646F: mov eax, 0x556b58 */
    eax = 0x556B58u;
    /* 66474: mov byte ptr [0x55cf42], 0 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x0u);
    /* 6647B: call 0xb8af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B8AF0)(eax, ecx, edx);
    /* 66480: mov al, byte ptr [0x55cf43] */
    SET_LO8(eax, U8(0x0055CF43u, 0));
    /* 66485: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 66487: je 0x66495 */
    if (CC_E(fl)) goto L_66495;
    /* 66489: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 6648B: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 66490: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_66495: ;
    /* 66495: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 6649B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 6649E: mov ecx, dword ptr [eax + 0x3294] */
    ecx = U32((eax + 0x3294u), 0);
    /* 664A4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 664A5: mov eax, 5 */
    eax = 0x5u;
    /* 664AA: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 664AF: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 664B4: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 664B9: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 664BE: mov dword ptr [0x55cf38], 0 */
    U32(0x0055CF38u, 0) = (uint32_t)(0x0u);
    /* 664C8: mov byte ptr [0x55cf40], 0 */
    U8(0x0055CF40u, 0) = (uint8_t)(0x0u);
    /* 664CF: mov byte ptr [0x55cf41], 0 */
    U8(0x0055CF41u, 0) = (uint8_t)(0x0u);
    /* 664D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 664D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 664D8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 664D9: mov esp, ebp */
    esp = ebp;
    /* 664DB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 664DC: ret 4 */
    goto Lret;
L_664DF: ;
    /* 664DF: mov byte ptr [ebx + 0x2e], 1 */
    U8((ebx + 0x2Eu), 0) = (uint8_t)(0x1u);
L_664E3: ;
    /* 664E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 664E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 664E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 664E6: mov esp, ebp */
    esp = ebp;
    /* 664E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 664E9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
