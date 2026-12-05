/* 0x00072C30 — elevado automáticamente de 654 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_00063870(void);
extern void fn_000B9ED0(void);
extern void fn_000BA3A0(void);
extern void fn_000CA740(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00072C30(uint32_t a_s0)
{
    XB_COV(1909);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_72C30: ;
    /* 72C30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72C31: mov ebp, esp */
    ebp = esp;
    /* 72C33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 72C36: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72C37: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 72C41: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72C42: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72C43: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72C44: jne 0x72c5a */
    if (CC_NE(fl)) goto L_72C5A;
    /* 72C46: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 72C4B: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 72C50: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 72C52: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 72C58: jmp 0x72c5c */
    goto L_72C5C;
L_72C5A: ;
    /* 72C5A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_72C5C: ;
    /* 72C5C: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 72C61: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 72C63: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 72C66: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 72C69: mov dword ptr [0x557e30], ecx */
    U32(0x00557E30u, 0) = (uint32_t)(ecx);
    /* 72C6F: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 72C75: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 72C7D: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 72C87: je 0x72c94 */
    if (CC_E(fl)) goto L_72C94;
    /* 72C89: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 72C8E: jne 0x72c94 */
    if (CC_NE(fl)) goto L_72C94;
    /* 72C90: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 72C92: jmp 0x72c96 */
    goto L_72C96;
L_72C94: ;
    /* 72C94: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_72C96: ;
    /* 72C96: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 72C9E: mov byte ptr [ecx + 0x178], al */
    U8((ecx + 0x178u), 0) = (uint8_t)(LO8(eax));
    /* 72CA4: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 72CAB: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 72CB1: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 72CB4: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 72CB7: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 72CBD: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 72CC3: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 72CC6: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 72CCD: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 72CD3: mov byte ptr [0x550359], 8 */
    U8(0x00550359u, 0) = (uint8_t)(0x8u);
    /* 72CDA: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 72CE2: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 72CEA: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 72CF0: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 72CF7: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 72CFD: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 72D00: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 72D07: cmp byte ptr [0x550354], bl */
    (void)lf_sub(&fl, U8(0x00550354u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 72D0D: je 0x72d1f */
    if (CC_E(fl)) goto L_72D1F;
    /* 72D0F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72D10: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 72D15: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 72D1A: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
L_72D1F: ;
    /* 72D1F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72D20: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 72D22: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 72D27: mov edx, 3 */
    edx = 0x3u;
    /* 72D2C: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 72D31: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 72D36: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 72D3B: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 72D40: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 72D42: je 0x72d63 */
    if (CC_E(fl)) goto L_72D63;
    /* 72D44: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 72D4A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 72D4C: je 0x72d63 */
    if (CC_E(fl)) goto L_72D63;
    /* 72D4E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 72D50: call dword ptr [edx + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x98u), 0))(ecx);
    /* 72D56: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 72D58: je 0x72d63 */
    if (CC_E(fl)) goto L_72D63;
    /* 72D5A: movzx eax, byte ptr [0x4d56e1] */
    eax = U8(0x004D56E1u, 0);
    /* 72D61: jmp 0x72d65 */
    goto L_72D65;
L_72D63: ;
    /* 72D63: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_72D65: ;
    /* 72D65: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 72D68: cmp byte ptr [ecx + 0x178], bl */
    (void)lf_sub(&fl, U8((ecx + 0x178u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 72D6E: je 0x72d8c */
    if (CC_E(fl)) goto L_72D8C;
    /* 72D70: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 72D76: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 72D79: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 72D7B: mov edx, dword ptr [ecx + eax*4 + 0xbd4] */
    edx = U32((ecx + eax * 4 + 0xBD4u), 0);
    /* 72D82: mov eax, dword ptr [ecx + eax*4 + 0xbd0] */
    eax = U32((ecx + eax * 4 + 0xBD0u), 0);
    /* 72D89: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72D8A: jmp 0x72d9d */
    goto L_72D9D;
L_72D8C: ;
    /* 72D8C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 72D92: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 72D95: mov eax, dword ptr [edx + eax*4 + 0xbd0] */
    eax = U32((edx + eax * 4 + 0xBD0u), 0);
    /* 72D9C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_72D9D: ;
    /* 72D9D: mov ebx, 0x550ff8 */
    ebx = 0x550FF8u;
    /* 72DA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72DA3: call 0xca740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CA740)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 72DA8: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 72DAB: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 72DB3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 72DB5: movss dword ptr [ecx + 0x170], xmm0 */
    U32((ecx + 0x170u), 0) = xm0.u[0];
    /* 72DBD: mov byte ptr [ecx + 0x176], bl */
    U8((ecx + 0x176u), 0) = (uint8_t)(LO8(ebx));
    /* 72DC3: mov byte ptr [ecx + 0x177], bl */
    U8((ecx + 0x177u), 0) = (uint8_t)(LO8(ebx));
    /* 72DC9: mov byte ptr [ecx + 0x179], bl */
    U8((ecx + 0x179u), 0) = (uint8_t)(LO8(ebx));
    /* 72DCF: lea edx, [ecx + 0x78] */
    edx = (ecx + 0x78u);
    /* 72DD2: lea eax, [ecx + 0x168] */
    eax = (ecx + 0x168u);
    /* 72DD8: mov esi, 2 */
    esi = 0x2u;
    /* 72DDD: jmp 0x72de1 */
    goto L_72DE1;
L_72DDF: ;
    /* 72DDF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_72DE1: ;
    /* 72DE1: mov dword ptr [eax - 8], ebx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 72DE4: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 72DE6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 72DE8: mov ebx, edx */
    ebx = edx;
    /* 72DEA: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
    /* 72DEC: mov dword ptr [ebx + 4], edi */
    U32((ebx + 0x4u), 0) = (uint32_t)(edi);
    /* 72DEF: mov dword ptr [ebx + 8], edi */
    U32((ebx + 0x8u), 0) = (uint32_t)(edi);
    /* 72DF2: mov dword ptr [ebx + 0xc], edi */
    U32((ebx + 0xCu), 0) = (uint32_t)(edi);
    /* 72DF5: mov dword ptr [ebx + 0x10], edi */
    U32((ebx + 0x10u), 0) = (uint32_t)(edi);
    /* 72DF8: mov dword ptr [ebx + 0x14], edi */
    U32((ebx + 0x14u), 0) = (uint32_t)(edi);
    /* 72DFB: mov dword ptr [ebx + 0x18], edi */
    U32((ebx + 0x18u), 0) = (uint32_t)(edi);
    /* 72DFE: mov dword ptr [ebx + 0x1c], edi */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(edi);
    /* 72E01: mov dword ptr [ebx + 0x20], edi */
    U32((ebx + 0x20u), 0) = (uint32_t)(edi);
    /* 72E04: mov dword ptr [ebx + 0x24], edi */
    U32((ebx + 0x24u), 0) = (uint32_t)(edi);
    /* 72E07: mov dword ptr [ebx + 0x28], edi */
    U32((ebx + 0x28u), 0) = (uint32_t)(edi);
    /* 72E0A: mov dword ptr [ebx + 0x2c], edi */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(edi);
    /* 72E0D: mov dword ptr [ebx + 0x30], edi */
    U32((ebx + 0x30u), 0) = (uint32_t)(edi);
    /* 72E10: mov dword ptr [ebx + 0x34], edi */
    U32((ebx + 0x34u), 0) = (uint32_t)(edi);
    /* 72E13: mov dword ptr [ebx + 0x38], edi */
    U32((ebx + 0x38u), 0) = (uint32_t)(edi);
    /* 72E16: mov dword ptr [ebx + 0x3c], edi */
    U32((ebx + 0x3Cu), 0) = (uint32_t)(edi);
    /* 72E19: mov dword ptr [ebx + 0x40], edi */
    U32((ebx + 0x40u), 0) = (uint32_t)(edi);
    /* 72E1C: mov dword ptr [ebx + 0x44], edi */
    U32((ebx + 0x44u), 0) = (uint32_t)(edi);
    /* 72E1F: mov dword ptr [ebx + 0x48], edi */
    U32((ebx + 0x48u), 0) = (uint32_t)(edi);
    /* 72E22: mov dword ptr [ebx + 0x4c], edi */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(edi);
    /* 72E25: mov dword ptr [ebx + 0x50], edi */
    U32((ebx + 0x50u), 0) = (uint32_t)(edi);
    /* 72E28: mov dword ptr [ebx + 0x54], edi */
    U32((ebx + 0x54u), 0) = (uint32_t)(edi);
    /* 72E2B: mov dword ptr [ebx + 0x58], edi */
    U32((ebx + 0x58u), 0) = (uint32_t)(edi);
    /* 72E2E: mov dword ptr [ebx + 0x5c], edi */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(edi);
    /* 72E31: mov dword ptr [ebx + 0x60], edi */
    U32((ebx + 0x60u), 0) = (uint32_t)(edi);
    /* 72E34: mov dword ptr [ebx + 0x64], edi */
    U32((ebx + 0x64u), 0) = (uint32_t)(edi);
    /* 72E37: mov dword ptr [ebx + 0x68], edi */
    U32((ebx + 0x68u), 0) = (uint32_t)(edi);
    /* 72E3A: mov dword ptr [ebx + 0x6c], edi */
    U32((ebx + 0x6Cu), 0) = (uint32_t)(edi);
    /* 72E3D: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 72E40: add edx, 0x74 */
    edx = lf_add(&fl, edx, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 72E43: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 72E44: mov dword ptr [ebx + 0x70], edi */
    U32((ebx + 0x70u), 0) = (uint32_t)(edi);
    /* 72E47: jne 0x72ddf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_72DDF; }
    /* 72E49: mov edx, 0x15 */
    edx = 0x15u;
    /* 72E4E: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 72E51: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 72E54: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 72E57: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 72E5A: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 72E5D: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 72E60: mov dword ptr [ecx + 0x1c], edx */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edx);
    /* 72E63: mov dword ptr [ecx + 0x20], edx */
    U32((ecx + 0x20u), 0) = (uint32_t)(edx);
    /* 72E66: mov dword ptr [ecx + 0x24], edx */
    U32((ecx + 0x24u), 0) = (uint32_t)(edx);
    /* 72E69: mov dword ptr [ecx + 0x28], edx */
    U32((ecx + 0x28u), 0) = (uint32_t)(edx);
    /* 72E6C: mov dword ptr [ecx + 0x2c], edx */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(edx);
    /* 72E6F: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 72E72: mov dword ptr [ecx + 0x34], edx */
    U32((ecx + 0x34u), 0) = (uint32_t)(edx);
    /* 72E75: mov dword ptr [ecx + 0x38], edx */
    U32((ecx + 0x38u), 0) = (uint32_t)(edx);
    /* 72E78: mov dword ptr [ecx + 0x3c], edx */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(edx);
    /* 72E7B: mov dword ptr [ecx + 0x40], edx */
    U32((ecx + 0x40u), 0) = (uint32_t)(edx);
    /* 72E7E: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 72E81: mov dword ptr [ecx + 0x48], edx */
    U32((ecx + 0x48u), 0) = (uint32_t)(edx);
    /* 72E84: mov dword ptr [ecx + 0x4c], edx */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(edx);
    /* 72E87: mov dword ptr [ecx + 0x50], edx */
    U32((ecx + 0x50u), 0) = (uint32_t)(edx);
    /* 72E8A: mov dword ptr [ecx + 0x54], edx */
    U32((ecx + 0x54u), 0) = (uint32_t)(edx);
    /* 72E8D: mov dword ptr [ecx + 0x58], edx */
    U32((ecx + 0x58u), 0) = (uint32_t)(edx);
    /* 72E90: mov dword ptr [ecx + 0x5c], edx */
    U32((ecx + 0x5Cu), 0) = (uint32_t)(edx);
    /* 72E93: mov dword ptr [ecx + 0x60], edx */
    U32((ecx + 0x60u), 0) = (uint32_t)(edx);
    /* 72E96: mov dword ptr [ecx + 0x64], edx */
    U32((ecx + 0x64u), 0) = (uint32_t)(edx);
    /* 72E99: mov dword ptr [ecx + 0x68], edx */
    U32((ecx + 0x68u), 0) = (uint32_t)(edx);
    /* 72E9C: mov dword ptr [ecx + 0x6c], edx */
    U32((ecx + 0x6Cu), 0) = (uint32_t)(edx);
    /* 72E9F: mov dword ptr [ecx + 0x70], edx */
    U32((ecx + 0x70u), 0) = (uint32_t)(edx);
    /* 72EA2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 72EA4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 72EA5: mov dword ptr [ecx + 0x74], edx */
    U32((ecx + 0x74u), 0) = (uint32_t)(edx);
    /* 72EA8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 72EA9: mov byte ptr [ecx + 0x175], al */
    U8((ecx + 0x175u), 0) = (uint8_t)(LO8(eax));
    /* 72EAF: mov byte ptr [ecx + 0x174], al */
    U8((ecx + 0x174u), 0) = (uint8_t)(LO8(eax));
    /* 72EB5: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 72EB7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 72EB8: mov esp, ebp */
    esp = ebp;
    /* 72EBA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 72EBB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
