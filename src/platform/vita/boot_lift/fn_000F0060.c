/* 0x000F0060 — elevado automáticamente de 612 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000D4AF0(void);
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000F0060(uint32_t eax, uint32_t a_s0, float position_x)
{
    XB_COV(2886);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    XMM xm5 = XB_XMENT_LEE(5);      /* XB_XMENT (4-dic): float oculto que deja el llamador */
    /* LTCG: X coordinate of the selected menu item arrives in XMM5. */
    xm5.f[0] = position_x;
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_F0060: ;
    /* F0060: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0061: mov ebp, esp */
    ebp = esp;
    /* F0063: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F0066: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0067: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* F006A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F006B: mov esi, eax */
    esi = eax;
    /* F006D: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* F0070: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0071: movsx edi, word ptr [esi + 8] */
    edi = SX16(U16((esi + 0x8u), 0));
    /* F0075: lea eax, [ebx + ebx*4] */
    eax = (ebx + ebx * 4);
    /* F0078: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* F007B: mov al, byte ptr [ecx + 0xd] */
    SET_LO8(eax, U8((ecx + 0xDu), 0));
    /* F007E: cvtsi2ss xmm1, ebx */
    xm1.f[0] = (float)(int32_t)ebx;
    /* F0082: mulss xmm1, dword ptr [0x3b1b88] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B88u, 0);
    /* F008A: addss xmm1, dword ptr [esi + 0xe4] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0xE4u), 0);
    /* F0092: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* F0095: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* F0097: je 0xf00b5 */
    if (CC_E(fl)) goto L_F00B5;
    /* F0099: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* F009B: je 0xf00b5 */
    if (CC_E(fl)) goto L_F00B5;
    /* F009D: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* F009F: je 0xf00b5 */
    if (CC_E(fl)) goto L_F00B5;
    /* F00A1: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* F00A3: je 0xf00b5 */
    if (CC_E(fl)) goto L_F00B5;
    /* F00A5: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* F00A7: je 0xf00b5 */
    if (CC_E(fl)) goto L_F00B5;
    /* F00A9: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* F00AB: je 0xf00b5 */
    if (CC_E(fl)) goto L_F00B5;
    /* F00AD: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* F00AF: jne 0xf0248 */
    if (CC_NE(fl)) goto L_F0248;
L_F00B5: ;
    /* F00B5: mov al, byte ptr [ecx + 0xe] */
    SET_LO8(eax, U8((ecx + 0xEu), 0));
    /* F00B8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F00BA: jne 0xf0248 */
    if (CC_NE(fl)) goto L_F0248;
    /* F00C0: mov eax, dword ptr [esi + 0xa4] */
    eax = U32((esi + 0xA4u), 0);
    /* F00C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F00C8: jne 0xf00e3 */
    if (CC_NE(fl)) goto L_F00E3;
    /* F00CA: mov edx, dword ptr [esi + 0xd8] */
    edx = U32((esi + 0xD8u), 0);
    /* F00D0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F00D1: mov eax, edi */
    eax = edi;
    /* F00D3: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* F00D8: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* F00DD: mov dword ptr [esi + 0xa4], eax */
    U32((esi + 0xA4u), 0) = (uint32_t)(eax);
L_F00E3: ;
    /* F00E3: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* F00E9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F00EB: jne 0xf0106 */
    if (CC_NE(fl)) goto L_F0106;
    /* F00ED: mov eax, dword ptr [esi + 0xd8] */
    eax = U32((esi + 0xD8u), 0);
    /* F00F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F00F4: mov eax, edi */
    eax = edi;
    /* F00F6: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* F00FB: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* F0100: mov dword ptr [esi + 0xa8], eax */
    U32((esi + 0xA8u), 0) = (uint32_t)(eax);
L_F0106: ;
    /* F0106: mov ecx, dword ptr [0x464a88] */
    ecx = U32(0x00464A88u, 0);
    /* F010C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0114: mov eax, dword ptr [esi + 0xa4] */
    eax = U32((esi + 0xA4u), 0);
    /* F011A: movss xmm6, dword ptr [0x3b1a54] */
    xm6.u[0] = U32(0x003B1A54u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F0122: movss xmm2, dword ptr [0x3b1b4c] */
    xm2.u[0] = U32(0x003B1B4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F012A: movss xmm3, dword ptr [0x398f54] */
    xm3.u[0] = U32(0x00398F54u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F0132: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F013A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F013C: push 0x557ba0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557BA0u;
    /* F0141: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0142: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* F0147: lea edx, [ebp - 0xc] */
    edx = (ebp + 0xFFFFFFF4u);
    /* F014A: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* F014F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0150: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* F0153: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    /* F0157: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0158: mov edx, 0x557ba8 */
    edx = 0x557BA8u;
    /* F015D: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* F0160: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* F0163: movss dword ptr [ebp - 0x14], xmm2 */
    U32((ebp + 0xFFFFFFECu), 0) = xm2.u[0];
    /* F0168: movss dword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[0];
    /* F016D: movss dword ptr [ebp - 0x18], xmm4 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm4.u[0];
    /* F0172: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* F0177: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* F017C: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* F0181: mov edx, dword ptr [0x464a88] */
    edx = U32(0x00464A88u, 0);
    /* F0187: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F018A: mov ecx, dword ptr [esi + ebx*4 + 0x38] */
    ecx = U32((esi + ebx * 4 + 0x38u), 0);
    /* F018E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F0190: push 0x557bb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557BB0u;
    /* F0195: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F0196: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* F019B: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F01A0: mov ecx, dword ptr [esi + 0xa8] */
    ecx = U32((esi + 0xA8u), 0);
    /* F01A6: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* F01AB: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* F01AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F01AF: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* F01B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F01B4: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* F01B8: mov edx, 0x557bb8 */
    edx = 0x557BB8u;
    /* F01BD: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* F01C0: lea edi, [ebp - 0xc] */
    edi = (ebp + 0xFFFFFFF4u);
    /* F01C3: movss dword ptr [ebp - 0x14], xmm2 */
    U32((ebp + 0xFFFFFFECu), 0) = xm2.u[0];
    /* F01C8: movss dword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[0];
    /* F01CD: movss dword ptr [ebp - 8], xmm4 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm4.u[0];
    /* F01D2: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* F01D7: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* F01DC: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* F01E1: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* F01E6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F01E8: je 0xf020e */
    if (CC_E(fl)) goto L_F020E;
    /* F01EA: mov edx, dword ptr [0x551070] */
    edx = U32(0x00551070u, 0);
    /* F01F0: mov edi, dword ptr [0x551080] */
    edi = U32(0x00551080u, 0);
    /* F01F6: mov ebx, dword ptr [0x551084] */
    ebx = U32(0x00551084u, 0);
    /* F01FC: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* F0201: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x4u), 0))(ecx);
    /* F0204: or edi, 0x100 */
    edi = lf_logic(&fl, edi | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* F020A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F020B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F020C: jmp 0xf0215 */
    goto L_F0215;
L_F020E: ;
    /* F020E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* F0210: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
L_F0215: ;
    /* F0215: mov edx, 0xf */
    edx = 0xFu;
    /* F021A: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* F021F: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); xm0.f[0] = xb_xm0_ret; }
    esp += 12;
    /* F0224: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F0227: movss dword ptr [esi + 0xe8], xmm0 */
    U32((esi + 0xE8u), 0) = xm0.u[0];
    /* F022F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F0237: movss dword ptr [esi + 0xec], xmm0 */
    U32((esi + 0xECu), 0) = xm0.u[0];
    /* F023F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F0240: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F0241: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F0242: mov esp, ebp */
    esp = ebp;
    /* F0244: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F0245: ret 4 */
    goto Lret;
L_F0248: ;
    /* F0248: mov eax, dword ptr [esi + 0xa4] */
    eax = U32((esi + 0xA4u), 0);
    /* F024E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0250: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F0252: je 0xf0266 */
    if (CC_E(fl)) goto L_F0266;
    /* F0254: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* F0259: mov ecx, edi */
    ecx = edi;
    /* F025B: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* F0260: mov dword ptr [esi + 0xa4], ebx */
    U32((esi + 0xA4u), 0) = (uint32_t)(ebx);
L_F0266: ;
    /* F0266: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* F026C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* F026E: je 0xf0282 */
    if (CC_E(fl)) goto L_F0282;
    /* F0270: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* F0275: mov ecx, edi */
    ecx = edi;
    /* F0277: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* F027C: mov dword ptr [esi + 0xa8], ebx */
    U32((esi + 0xA8u), 0) = (uint32_t)(ebx);
L_F0282: ;
    /* F0282: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* F0287: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F0289: je 0xf02bb */
    if (CC_E(fl)) goto L_F02BB;
    /* F028B: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* F0290: mov esi, dword ptr [0x551080] */
    esi = U32(0x00551080u, 0);
    /* F0296: mov edi, dword ptr [0x551084] */
    edi = U32(0x00551084u, 0);
    /* F029C: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* F02A1: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
    /* F02A4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F02A5: or esi, 0x100 */
    esi = lf_logic(&fl, esi | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* F02AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F02AC: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* F02B1: mov edx, 3 */
    edx = 0x3u;
    /* F02B6: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_F02BB: ;
    /* F02BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F02BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F02BD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F02BE: mov esp, ebp */
    esp = ebp;
    /* F02C0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F02C1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
