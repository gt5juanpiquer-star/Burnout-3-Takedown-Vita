/* 0x00082BE0 — elevado automáticamente de 682 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_00063870(void);
extern void fn_00083220(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000EF570(void);
extern void fn_00141E40(void);
extern void fn_00142060(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00082BE0(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2066);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_82BE0: ;
    /* 82BE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82BE1: mov ebp, esp */
    ebp = esp;
    /* 82BE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 82BE6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 82BE9: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 82BF3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82BF4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82BF5: jne 0x82c08 */
    if (CC_NE(fl)) goto L_82C08;
    /* 82BF7: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 82BFC: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 82C01: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_82C08: ;
    /* 82C08: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 82C0B: mov dword ptr [0x557e30], ebx */
    U32(0x00557E30u, 0) = (uint32_t)(ebx);
    /* 82C11: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 82C18: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 82C20: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 82C2A: mov byte ptr [ebx + 0x54], 0 */
    U8((ebx + 0x54u), 0) = (uint8_t)(0x0u);
    /* 82C2E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 82C30: mov dword ptr [ebx + 0x50], edi */
    U32((ebx + 0x50u), 0) = (uint32_t)(edi);
    /* 82C33: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 82C38: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 82C3B: mov eax, dword ptr [ecx + 0x61c] */
    eax = U32((ecx + 0x61Cu), 0);
    /* 82C41: lea esi, [ebx + 8] */
    esi = (ebx + 0x8u);
    /* 82C44: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 82C46: mov byte ptr [esi + 0xd], 7 */
    U8((esi + 0xDu), 0) = (uint8_t)(0x7u);
    /* 82C4A: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 82C4D: mov byte ptr [esi + 0xc], 0x13 */
    U8((esi + 0xCu), 0) = (uint8_t)(0x13u);
    /* 82C51: mov byte ptr [esi + 0xe], 0 */
    U8((esi + 0xEu), 0) = (uint8_t)(0x0u);
    /* 82C55: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* 82C58: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 82C5B: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 82C60: mov dword ptr [ebx + 0x44], edi */
    U32((ebx + 0x44u), 0) = (uint32_t)(edi);
    /* 82C63: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 82C6B: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 82C70: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 82C72: mov edx, 3 */
    edx = 0x3u;
    /* 82C77: jne 0x82d13 */
    if (CC_NE(fl)) goto L_82D13;
    /* 82C7D: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 82C82: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 82C84: je 0x82c91 */
    if (CC_E(fl)) goto L_82C91;
    /* 82C86: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 82C8B: je 0x82d13 */
    if (CC_E(fl)) goto L_82D13;
L_82C91: ;
    /* 82C91: mov ecx, 1 */
    ecx = 0x1u;
    /* 82C96: mov dword ptr [ebx + 0x50], ecx */
    U32((ebx + 0x50u), 0) = (uint32_t)(ecx);
    /* 82C99: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 82C9E: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 82CA1: mov eax, dword ptr [eax + 0x618] */
    eax = U32((eax + 0x618u), 0);
    /* 82CA7: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 82CAA: mov byte ptr [ebx + 0x29], 7 */
    U8((ebx + 0x29u), 0) = (uint8_t)(0x7u);
    /* 82CAE: mov dword ptr [ebx + 0x24], edi */
    U32((ebx + 0x24u), 0) = (uint32_t)(edi);
    /* 82CB1: mov byte ptr [ebx + 0x28], 0x13 */
    U8((ebx + 0x28u), 0) = (uint8_t)(0x13u);
    /* 82CB5: mov byte ptr [ebx + 0x2a], 0 */
    U8((ebx + 0x2Au), 0) = (uint8_t)(0x0u);
    /* 82CB9: mov dword ptr [ebx + 0x2c], edi */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(edi);
    /* 82CBC: mov dword ptr [ebx + 0x20], edi */
    U32((ebx + 0x20u), 0) = (uint32_t)(edi);
    /* 82CBF: mov dword ptr [ebx + 0x48], ecx */
    U32((ebx + 0x48u), 0) = (uint32_t)(ecx);
    /* 82CC2: mov cl, byte ptr [0x5a3b09] */
    SET_LO8(ecx, U8(0x005A3B09u, 0));
    /* 82CC8: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 82CCA: mov eax, 2 */
    eax = 0x2u;
    /* 82CCF: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 82CD3: jne 0x82d13 */
    if (CC_NE(fl)) goto L_82D13;
    /* 82CD5: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* 82CD8: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 82CDE: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 82CE1: mov ecx, dword ptr [ecx + 0x27b4] */
    ecx = U32((ecx + 0x27B4u), 0);
    /* 82CE7: mov byte ptr [ebx + 0x3c], al */
    U8((ebx + 0x3Cu), 0) = (uint8_t)(LO8(eax));
    /* 82CEA: mov dword ptr [ebx + 0x30], ecx */
    U32((ebx + 0x30u), 0) = (uint32_t)(ecx);
    /* 82CED: mov dword ptr [ebx + 0x38], 0x3eb390 */
    U32((ebx + 0x38u), 0) = (uint32_t)(0x3EB390u);
    /* 82CF4: mov byte ptr [ebx + 0x3d], 4 */
    U8((ebx + 0x3Du), 0) = (uint8_t)(0x4u);
    /* 82CF8: mov byte ptr [ebx + 0x3e], 0 */
    U8((ebx + 0x3Eu), 0) = (uint8_t)(0x0u);
    /* 82CFC: mov dword ptr [ebx + 0x40], edi */
    U32((ebx + 0x40u), 0) = (uint32_t)(edi);
    /* 82CFF: mov dword ptr [ebx + 0x34], edi */
    U32((ebx + 0x34u), 0) = (uint32_t)(edi);
    /* 82D02: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
    /* 82D05: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* 82D08: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 82D0A: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 82D0E: jne 0x82d13 */
    if (CC_NE(fl)) goto L_82D13;
    /* 82D10: mov dword ptr [ebx + 0x50], edx */
    U32((ebx + 0x50u), 0) = (uint32_t)(edx);
L_82D13: ;
    /* 82D13: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 82D17: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 82D19: jge 0x82d2d */
    if (CC_GE(fl)) goto L_82D2D;
    /* 82D1B: lea edi, [ebx + eax*4 + 0x44] */
    edi = (ebx + eax * 4 + 0x44u);
    /* 82D1F: mov ecx, edx */
    ecx = edx;
    /* 82D21: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 82D23: mov eax, edx */
    eax = edx;
    /* 82D25: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 82D27: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 82D2B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_82D2D: ;
    /* 82D2D: mov word ptr [ebx + 4], di */
    U16((ebx + 0x4u), 0) = (uint16_t)(LO16(edi));
    /* 82D31: mov word ptr [ebx + 6], ax */
    U16((ebx + 0x6u), 0) = (uint16_t)(LO16(eax));
    /* 82D35: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 82D38: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 82D3A: mov dword ptr [esp + 0x1c], 0xf */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0xFu);
    /* 82D42: ja 0x82e34 */
    if (CC_A(fl)) goto L_82E34;
    /* 82D48: jmp dword ptr [eax*4 + 0x82e8c] */
    switch (eax) {
    case 0: goto L_82D4F;
    case 1: goto L_82D57;
    case 2: goto L_82D57;
    case 3: goto L_82DF9;
    default: goto Lret;
    }
L_82D4F: ;
    /* 82D4F: mov dword ptr [esp + 0x1c], 0xc */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0xCu);
L_82D57: ;
    /* 82D57: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 82D5D: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 82D60: mov ecx, dword ptr [eax + 0x60c] */
    ecx = U32((eax + 0x60Cu), 0);
    /* 82D66: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82D67: mov eax, 5 */
    eax = 0x5u;
    /* 82D6C: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 82D71: mov dword ptr [esp + 0x1c], 0x18a */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x18Au);
    /* 82D79: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 82D7E: movsx edi, word ptr [0x5502f8] */
    edi = SX16(U16(0x005502F8u, 0));
    /* 82D85: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 82D8B: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 82D93: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 82D99: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 82D9C: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 82D9F: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 82DA5: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 82DAC: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 82DB3: mov byte ptr [0x550359], 7 */
    U8(0x00550359u, 0) = (uint8_t)(0x7u);
    /* 82DBA: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 82DC2: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 82DCA: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 82DD1: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 82DD4: mov dword ptr [edi + ecx], 0x10 */
    U32((edi + ecx), 0) = (uint32_t)(0x10u);
    /* 82DDB: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 82DE1: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 82DE4: push 0x411930 */
    esp -= 4;
    P_U32(esp, 0) = 0x411930u;
    /* 82DE9: mov dword ptr [eax + edx], 8 */
    U32((eax + edx), 0) = (uint32_t)(0x8u);
    /* 82DF0: call 0x142060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00142060)(P_U32(esp, 0));
    esp += 4;
    /* 82DF5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 82DF7: jmp 0x82e34 */
    goto L_82E34;
L_82DF9: ;
    /* 82DF9: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 82DFE: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 82E01: mov edx, dword ptr [ecx + 0x60c] */
    edx = U32((ecx + 0x60Cu), 0);
    /* 82E07: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82E08: mov eax, 0xe */
    eax = 0xEu;
    /* 82E0D: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 82E12: mov dword ptr [esp + 0x1c], 0x10a */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x10Au);
    /* 82E1A: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 82E1F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82E20: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 82E25: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 82E2A: push 0x411930 */
    esp -= 4;
    P_U32(esp, 0) = 0x411930u;
    /* 82E2F: call 0x141e40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141E40)(P_U32(esp, 0));
    esp += 4;
L_82E34: ;
    /* 82E34: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 82E38: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 82E3C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82E3D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82E3E: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 82E43: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 82E48: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 82E50: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82E51: lea eax, [ebx + 4] */
    eax = (ebx + 0x4u);
    /* 82E54: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 82E59: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* 82E5E: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 82E63: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 82E68: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 82E6C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 82E6E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 82E70: jle 0x82e80 */
    if (CC_LE(fl)) goto L_82E80;
L_82E72: ;
    /* 82E72: mov ecx, esi */
    ecx = esi;
    /* 82E74: mov eax, ebx */
    eax = ebx;
    /* 82E76: call 0x83220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00083220)(eax, ecx);
    /* 82E7B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82E7C: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 82E7E: jl 0x82e72 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_82E72; }
L_82E80: ;
    /* 82E80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 82E81: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 82E83: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82E84: mov esp, ebp */
    esp = ebp;
    /* 82E86: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 82E87: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
