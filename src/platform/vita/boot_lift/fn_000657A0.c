/* 0x000657A0 — elevado automáticamente de 1566 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_0001E6D0(void);
extern void fn_00062AD0(void);
extern void fn_00062B20(void);
extern void fn_00062B70(void);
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

uint32_t fn_000657A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1744);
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
L_657A0: ;
    /* 657A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 657A1: mov ebp, esp */
    ebp = esp;
    /* 657A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 657A6: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 657A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 657AA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 657AD: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* 657B0: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 657B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 657B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 657B5: ja 0x65db5 */
    if (CC_A(fl)) goto L_65DB5;
    /* 657BB: jmp dword ptr [eax*4 + 0x65dc0] */
    switch (eax) {
    case 0: goto L_657C2;
    case 1: goto L_659E8;
    case 2: goto L_65A1B;
    case 3: goto L_65A46;
    case 4: goto L_65A71;
    case 5: goto L_65AA0;
    case 6: goto L_65ACE;
    case 7: goto L_65B05;
    case 8: goto L_65B34;
    case 9: goto L_65B50;
    case 10: goto L_65BA2;
    case 11: goto L_65BE2;
    default: goto Lret;
    }
L_657C2: ;
    /* 657C2: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 657C7: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 657CA: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 657CF: call 0x62b70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062B70)(LO8(eax), esi, edi);
    /* 657D4: mov esi, eax */
    esi = eax;
    /* 657D6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 657D8: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 657DC: mov dword ptr [ebx + 0x28], esi */
    U32((ebx + 0x28u), 0) = (uint32_t)(esi);
    /* 657DF: jl 0x659e1 */
    if (CC_L(fl)) goto L_659E1;
    /* 657E5: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 657EF: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 657F1: jne 0x65804 */
    if (CC_NE(fl)) goto L_65804;
    /* 657F3: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 657F8: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 657FD: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_65804: ;
    /* 65804: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 65809: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 6580C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 6580F: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 65819: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 65820: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 65828: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 65832: mov byte ptr [0x55cf43], 0 */
    U8(0x0055CF43u, 0) = (uint8_t)(0x0u);
    /* 65839: je 0x65850 */
    if (CC_E(fl)) goto L_65850;
    /* 6583B: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6583E: je 0x65850 */
    if (CC_E(fl)) goto L_65850;
    /* 65840: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 65845: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 6584A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6584B: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_65850: ;
    /* 65850: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 65853: mov eax, dword ptr [esi*4 + 0x390364] */
    eax = U32((esi * 4 + 0x390364u), 0);
    /* 6585A: movss xmm0, dword ptr [0x56b4a8] */
    xm0.u[0] = U32(0x0056B4A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 65862: mov edi, dword ptr [esi*4 + 0x390358] */
    edi = U32((esi * 4 + 0x390358u), 0);
    /* 65869: movss xmm6, dword ptr [0x3b1a80] */
    xm6.u[0] = U32(0x003B1A80u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 65871: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 65879: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 6587D: jne 0x65892 */
    if (CC_NE(fl)) goto L_65892;
    /* 6587F: mov byte ptr [0x55cf43], 1 */
    U8(0x0055CF43u, 0) = (uint8_t)(0x1u);
    /* 65886: movss dword ptr [0x55cf3c], xmm6 */
    U32(0x0055CF3Cu, 0) = xm6.u[0];
    /* 6588E: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 65890: jmp 0x658b8 */
    goto L_658B8;
L_65892: ;
    /* 65892: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 65897: mov edx, dword ptr [esi*4 + 0x390370] */
    edx = U32((esi * 4 + 0x390370u), 0);
    /* 6589E: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 658A1: mov eax, dword ptr [eax + edx*4] */
    eax = U32((eax + edx * 4), 0);
    /* 658A4: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 658AC: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 658B1: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 658B3: call 0xca2b0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000CA2B0)(eax, P_U32(esp, 0), xm0.f[0]);
    esp += 4;
L_658B8: ;
    /* 658B8: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 658BF: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 658C5: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 658C8: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 658CB: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 658D1: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 658D7: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 658DA: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 658E1: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 658E8: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 658EF: movss dword ptr [0x55034c], xmm6 */
    U32(0x0055034Cu, 0) = xm6.u[0];
    /* 658F7: movss dword ptr [0x550350], xmm6 */
    U32(0x00550350u, 0) = xm6.u[0];
    /* 658FF: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 65906: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 6590D: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 65913: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 65916: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65918: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 6591D: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 65924: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 65929: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 6592E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65930: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65932: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 65937: mov edx, 3 */
    edx = 0x3u;
    /* 6593C: mov dword ptr [0x4d4608], edi */
    U32(0x004D4608u, 0) = (uint32_t)(edi);
    /* 65942: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 65947: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 65949: mov byte ptr [0x55cf42], 0 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x0u);
    /* 65950: je 0x65965 */
    if (CC_E(fl)) goto L_65965;
    /* 65952: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 65956: mov ecx, 8 */
    ecx = 0x8u;
    /* 6595B: mov eax, 0x556b58 */
    eax = 0x556B58u;
    /* 65960: call 0xb8af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B8AF0)(eax, ecx, edx);
L_65965: ;
    /* 65965: mov al, byte ptr [0x55cf43] */
    SET_LO8(eax, U8(0x0055CF43u, 0));
    /* 6596A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6596C: je 0x6597a */
    if (CC_E(fl)) goto L_6597A;
    /* 6596E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 65970: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 65975: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_6597A: ;
    /* 6597A: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 6597E: cmp eax, 0x547 */
    (void)lf_sub(&fl, eax, 0x547u, 0xFFFFFFFFu, 0x80000000u);
    /* 65983: je 0x659aa */
    if (CC_E(fl)) goto L_659AA;
    /* 65985: cmp eax, 0xf91 */
    (void)lf_sub(&fl, eax, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 6598A: je 0x659aa */
    if (CC_E(fl)) goto L_659AA;
    /* 6598C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 65992: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 65995: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 65998: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65999: mov eax, 5 */
    eax = 0x5u;
    /* 6599E: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 659A3: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 659A8: jmp 0x659b6 */
    goto L_659B6;
L_659AA: ;
    /* 659AA: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 659AC: push 0x550d88 */
    esp -= 4;
    P_U32(esp, 0) = 0x550D88u;
    /* 659B1: call 0xc92b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000C92B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
L_659B6: ;
    /* 659B6: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 659BB: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 659C0: mov dword ptr [0x55cf38], 0 */
    U32(0x0055CF38u, 0) = (uint32_t)(0x0u);
    /* 659CA: mov byte ptr [0x55cf40], 0 */
    U8(0x0055CF40u, 0) = (uint8_t)(0x0u);
    /* 659D1: mov byte ptr [0x55cf41], 0 */
    U8(0x0055CF41u, 0) = (uint8_t)(0x0u);
    /* 659D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 659D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 659DA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 659DB: mov esp, ebp */
    esp = ebp;
    /* 659DD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 659DE: ret 4 */
    goto Lret;
L_659E1: ;
    /* 659E1: mov dword ptr [ebx + 0x20], 1 */
    U32((ebx + 0x20u), 0) = (uint32_t)(0x1u);
L_659E8: ;
    /* 659E8: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 659EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 659EC: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 659F1: mov edi, 9 */
    edi = 0x9u;
    /* 659F6: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 659FB: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 65A00: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65A02: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65A05: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65A08: jl 0x65a11 */
    if (CC_L(fl)) goto L_65A11;
L_65A0A: ;
    /* 65A0A: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 65A0C: jmp 0x65b74 */
    goto L_65B74;
L_65A11: ;
    /* 65A11: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 65A14: mov dword ptr [ecx + 0x20], 2 */
    U32((ecx + 0x20u), 0) = (uint32_t)(0x2u);
L_65A1B: ;
    /* 65A1B: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 65A1E: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65A23: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65A24: mov edi, 7 */
    edi = 0x7u;
    /* 65A29: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 65A2E: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 65A33: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65A35: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65A38: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65A3B: jge 0x65a0a */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_65A0A; }
    /* 65A3D: mov dword ptr [ecx + 0x20], 3 */
    U32((ecx + 0x20u), 0) = (uint32_t)(0x3u);
    /* 65A44: mov ebx, ecx */
    ebx = ecx;
L_65A46: ;
    /* 65A46: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 65A49: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65A4E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65A4F: mov edi, 3 */
    edi = 0x3u;
    /* 65A54: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 65A59: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 65A5E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65A60: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65A63: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65A66: jge 0x65a0a */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_65A0A; }
    /* 65A68: mov dword ptr [ecx + 0x20], 4 */
    U32((ecx + 0x20u), 0) = (uint32_t)(0x4u);
    /* 65A6F: mov ebx, ecx */
    ebx = ecx;
L_65A71: ;
    /* 65A71: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 65A74: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65A79: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65A7A: mov edi, 2 */
    edi = 0x2u;
    /* 65A7F: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 65A84: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 65A89: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65A8B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65A8E: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65A91: jge 0x65a0a */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_65A0A; }
    /* 65A97: mov dword ptr [ecx + 0x20], 5 */
    U32((ecx + 0x20u), 0) = (uint32_t)(0x5u);
    /* 65A9E: mov ebx, ecx */
    ebx = ecx;
L_65AA0: ;
    /* 65AA0: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 65AA3: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65AA8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65AA9: mov edi, 6 */
    edi = 0x6u;
    /* 65AAE: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 65AB3: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 65AB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65ABA: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65ABD: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65AC0: jl 0x65ac8 */
    if (CC_L(fl)) goto L_65AC8;
    /* 65AC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65AC3: jmp 0x65b74 */
    goto L_65B74;
L_65AC8: ;
    /* 65AC8: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 65ACB: mov dword ptr [ecx + 0x20], edi */
    U32((ecx + 0x20u), 0) = (uint32_t)(edi);
L_65ACE: ;
    /* 65ACE: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65AD3: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 65AD6: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 65ADB: call 0x62b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062B20)(eax, esi, edi);
    /* 65AE0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65AE2: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 65AE5: jl 0x65afe */
    if (CC_L(fl)) goto L_65AFE;
    /* 65AE7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65AE9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 65AEB: push 0x55cf34 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF34u;
    /* 65AF0: call 0x785e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000785E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 65AF5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 65AF6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 65AF7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 65AF8: mov esp, ebp */
    esp = ebp;
    /* 65AFA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 65AFB: ret 4 */
    goto Lret;
L_65AFE: ;
    /* 65AFE: mov dword ptr [ebx + 0x20], 7 */
    U32((ebx + 0x20u), 0) = (uint32_t)(0x7u);
L_65B05: ;
    /* 65B05: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 65B08: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65B0D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65B0E: mov edi, 0xd */
    edi = 0xDu;
    /* 65B13: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 65B18: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 65B1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65B1F: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65B22: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65B25: jge 0x65a0a */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_65A0A; }
    /* 65B2B: mov dword ptr [ecx + 0x20], 8 */
    U32((ecx + 0x20u), 0) = (uint32_t)(0x8u);
    /* 65B32: mov ebx, ecx */
    ebx = ecx;
L_65B34: ;
    /* 65B34: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65B36: push 0x55cf30 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF30u;
    /* 65B3B: mov dword ptr [ebx + 0x20], 9 */
    U32((ebx + 0x20u), 0) = (uint32_t)(0x9u);
    /* 65B42: call 0x766a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000766A0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 65B47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 65B48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 65B49: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 65B4A: mov esp, ebp */
    esp = ebp;
    /* 65B4C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 65B4D: ret 4 */
    goto Lret;
L_65B50: ;
    /* 65B50: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 65B53: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65B58: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65B59: mov edi, 4 */
    edi = 0x4u;
    /* 65B5E: mov ebx, 0x464038 */
    ebx = 0x464038u;
    /* 65B63: call 0x62c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00062C60)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 65B68: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65B6A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 65B6D: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 65B70: jl 0x65b98 */
    if (CC_L(fl)) goto L_65B98;
    /* 65B72: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
L_65B74: ;
    /* 65B74: movsx ecx, byte ptr [0x464118] */
    ecx = SX8(U8(0x00464118u, 0));
    /* 65B7B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65B7C: mov ecx, eax */
    ecx = eax;
    /* 65B7E: call 0x158de0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_00158DE0)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 65B83: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65B84: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65B85: mov eax, 0x55cf20 */
    eax = 0x55CF20u;
    /* 65B8A: call 0x71210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00071210)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 16;
    /* 65B8F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 65B90: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 65B91: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 65B92: mov esp, ebp */
    esp = ebp;
    /* 65B94: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 65B95: ret 4 */
    goto Lret;
L_65B98: ;
    /* 65B98: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 65B9B: mov dword ptr [ecx + 0x20], 0xa */
    U32((ecx + 0x20u), 0) = (uint32_t)(0xAu);
L_65BA2: ;
    /* 65BA2: mov edi, dword ptr [ebx + 0x28] */
    edi = U32((ebx + 0x28u), 0);
    /* 65BA5: mov al, byte ptr [0x4a2104] */
    SET_LO8(eax, U8(0x004A2104u, 0));
    /* 65BAA: mov esi, 0x464038 */
    esi = 0x464038u;
    /* 65BAF: call 0x62ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00062AD0)(eax, esi, edi);
    /* 65BB4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 65BB6: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 65BB9: jl 0x65bd2 */
    if (CC_L(fl)) goto L_65BD2;
    /* 65BBB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65BBD: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 65BBF: push 0x55cf34 */
    esp -= 4;
    P_U32(esp, 0) = 0x55CF34u;
    /* 65BC4: call 0x785e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000785E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 65BC9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 65BCA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 65BCB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 65BCC: mov esp, ebp */
    esp = ebp;
    /* 65BCE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 65BCF: ret 4 */
    goto Lret;
L_65BD2: ;
    /* 65BD2: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 65BD5: jne 0x65db1 */
    if (CC_NE(fl)) goto L_65DB1;
    /* 65BDB: mov dword ptr [ebx + 0x20], 0xb */
    U32((ebx + 0x20u), 0) = (uint32_t)(0xBu);
L_65BE2: ;
    /* 65BE2: cmp dword ptr [ebx + 0x28], -1 */
    (void)lf_sub(&fl, U32((ebx + 0x28u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 65BE6: jne 0x65db1 */
    if (CC_NE(fl)) goto L_65DB1;
    /* 65BEC: mov edi, dword ptr [0x463f90] */
    edi = U32(0x00463F90u, 0);
    /* 65BF2: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 65BF7: call 0x1e6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E6D0)(eax, edi);
    /* 65BFC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 65BFE: je 0x65db1 */
    if (CC_E(fl)) goto L_65DB1;
    /* 65C04: mov eax, dword ptr [0x4643d0] */
    eax = U32(0x004643D0u, 0);
    /* 65C09: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 65C0C: je 0x65db1 */
    if (CC_E(fl)) goto L_65DB1;
    /* 65C12: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 65C15: mov esi, eax */
    esi = eax;
    /* 65C17: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 65C21: jne 0x65c34 */
    if (CC_NE(fl)) goto L_65C34;
    /* 65C23: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 65C28: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 65C2D: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_65C34: ;
    /* 65C34: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 65C39: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 65C3C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 65C3F: mov dword ptr [0x557e30], 0x55cf34 */
    U32(0x00557E30u, 0) = (uint32_t)(0x55CF34u);
    /* 65C49: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 65C50: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 65C58: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 65C62: mov byte ptr [0x55cf43], 0 */
    U8(0x0055CF43u, 0) = (uint8_t)(0x0u);
    /* 65C69: je 0x65c80 */
    if (CC_E(fl)) goto L_65C80;
    /* 65C6B: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 65C6E: je 0x65c80 */
    if (CC_E(fl)) goto L_65C80;
    /* 65C70: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 65C75: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 65C7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65C7B: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_65C80: ;
    /* 65C80: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 65C83: movss xmm0, dword ptr [0x56b4a8] */
    xm0.u[0] = U32(0x0056B4A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 65C8B: movss dword ptr [0x55cf3c], xmm0 */
    U32(0x0055CF3Cu, 0) = xm0.u[0];
    /* 65C93: mov ebx, esi */
    ebx = esi;
    /* 65C95: jge 0x65ca0 */
    if (CC_GE(fl)) goto L_65CA0;
    /* 65C97: mov edx, 1 */
    edx = 0x1u;
    /* 65C9C: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 65C9E: mov esi, edx */
    esi = edx;
L_65CA0: ;
    /* 65CA0: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 65CA7: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 65CAD: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 65CB5: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 65CB8: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 65CBB: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 65CC1: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 65CC7: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 65CCA: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 65CD1: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 65CD8: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 65CDF: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 65CE7: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 65CEF: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 65CF6: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 65CFD: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 65D03: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 65D06: lea edi, [esi + 0x23] */
    edi = (esi + 0x23u);
    /* 65D09: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65D0B: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 65D10: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 65D17: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 65D1C: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 65D21: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65D23: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 65D25: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 65D2A: mov edx, 3 */
    edx = 0x3u;
    /* 65D2F: mov dword ptr [0x4d4608], edi */
    U32(0x004D4608u, 0) = (uint32_t)(edi);
    /* 65D35: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 65D3A: mov edx, ebx */
    edx = ebx;
    /* 65D3C: mov ecx, 9 */
    ecx = 0x9u;
    /* 65D41: mov eax, 0x556b58 */
    eax = 0x556B58u;
    /* 65D46: mov byte ptr [0x55cf42], 0 */
    U8(0x0055CF42u, 0) = (uint8_t)(0x0u);
    /* 65D4D: call 0xb8af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B8AF0)(eax, ecx, edx);
    /* 65D52: mov al, byte ptr [0x55cf43] */
    SET_LO8(eax, U8(0x0055CF43u, 0));
    /* 65D57: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 65D59: je 0x65d67 */
    if (CC_E(fl)) goto L_65D67;
    /* 65D5B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 65D5D: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 65D62: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_65D67: ;
    /* 65D67: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 65D6D: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 65D70: mov ecx, dword ptr [eax + 0x3294] */
    ecx = U32((eax + 0x3294u), 0);
    /* 65D76: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 65D77: mov eax, 5 */
    eax = 0x5u;
    /* 65D7C: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 65D81: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 65D86: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 65D8B: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 65D90: mov dword ptr [0x55cf38], 0 */
    U32(0x0055CF38u, 0) = (uint32_t)(0x0u);
    /* 65D9A: mov byte ptr [0x55cf40], 0 */
    U8(0x0055CF40u, 0) = (uint8_t)(0x0u);
    /* 65DA1: mov byte ptr [0x55cf41], 0 */
    U8(0x0055CF41u, 0) = (uint8_t)(0x0u);
    /* 65DA8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 65DA9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 65DAA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 65DAB: mov esp, ebp */
    esp = ebp;
    /* 65DAD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 65DAE: ret 4 */
    goto Lret;
L_65DB1: ;
    /* 65DB1: mov byte ptr [ebx + 0x2e], 1 */
    U8((ebx + 0x2Eu), 0) = (uint8_t)(0x1u);
L_65DB5: ;
    /* 65DB5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 65DB6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 65DB7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 65DB8: mov esp, ebp */
    esp = ebp;
    /* 65DBA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 65DBB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
