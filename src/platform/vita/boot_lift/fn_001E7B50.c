/* 0x001E7B50 — elevado automáticamente de 725 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbRasterClearGeneric [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DEA90(void);
extern void fn_001DECC0(void);
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
extern void fn_0034C680(void);
extern void fn_0034D8D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E7B50(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23)
{
    XB_COV(4682);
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
    esp = lf_base + 320 - 100;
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
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
    P_U32(esp, 88) = a_s21;
    P_U32(esp, 92) = a_s22;
    P_U32(esp, 96) = a_s23;
L_1E7B50: ;
    /* 1E7B50: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7B53: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7B54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7B55: mov esi, dword ptr [0x41b194] */
    esi = U32(0x0041B194u, 0);
    /* 1E7B5B: movzx eax, byte ptr [esi + 0x20] */
    eax = U8((esi + 0x20u), 0);
    /* 1E7B5F: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7B62: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7B63: ja 0x1e7df9 */
    if (CC_A(fl)) goto L_1E7DF9;
    /* 1E7B69: jmp dword ptr [eax*4 + 0x1e7e28] */
    switch (eax) {
    case 0: goto L_1E7C4A;
    case 1: goto L_1E7BE0;
    case 2: goto L_1E7B70;
    case 3: goto L_1E7DF9;
    case 4: goto L_1E7C4A;
    case 5: goto L_1E7C4A;
    case 6: goto L_1E7CE9;
    case 7: goto L_1E7D15;
    case 8: goto L_1E7D4E;
    case 9: goto L_1E7D88;
    default: goto Lret;
    }
L_1E7B70: ;
    /* 1E7B70: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1E7B74: movsx ecx, word ptr [esi + 0x1c] */
    ecx = SX16(U16((esi + 0x1Cu), 0));
    /* 1E7B78: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1E7B7A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1E7B7D: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7B7F: movsx edx, word ptr [esi + 0x1e] */
    edx = SX16(U16((esi + 0x1Eu), 0));
    /* 1E7B83: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1E7B87: add edx, dword ptr [eax + 4] */
    edx = lf_add(&fl, edx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7B8A: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1E7B8D: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1E7B91: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1E7B94: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1E7B98: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1E7B9E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E7BA6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7BA7: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1E7BAB: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1E7BAF: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1E7BB5: call 0x34d8d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034D8D0)(P_U32(esp, 0));
    esp += 4;
    /* 1E7BBA: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 1E7BBE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E7BC0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1E7BC5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7BC6: push 0xf0 */
    esp -= 4;
    P_U32(esp, 0) = 0xF0u;
    /* 1E7BCB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E7BCD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E7BCF: call 0x34c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034C680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1E7BD4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E7BD5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E7BD6: mov eax, 1 */
    eax = 0x1u;
    /* 1E7BDB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E7BDC: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7BDF: ret  */
    goto Lret;
L_1E7BE0: ;
    /* 1E7BE0: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1E7BE4: movsx edx, word ptr [esi + 0x1c] */
    edx = SX16(U16((esi + 0x1Cu), 0));
    /* 1E7BE8: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1E7BEA: movsx ecx, word ptr [esi + 0x1e] */
    ecx = SX16(U16((esi + 0x1Eu), 0));
    /* 1E7BEE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1E7BF1: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7BF3: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1E7BF7: add ecx, dword ptr [eax + 4] */
    ecx = lf_add(&fl, ecx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7BFA: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1E7BFD: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1E7C00: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1E7C04: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 1E7C08: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1E7C0E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E7C16: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7C17: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1E7C1B: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1E7C1F: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1E7C25: call 0x34d8d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034D8D0)(P_U32(esp, 0));
    esp += 4;
    /* 1E7C2A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E7C2C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1E7C31: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E7C33: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E7C35: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E7C37: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E7C39: call 0x34c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034C680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1E7C3E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E7C3F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E7C40: mov eax, 1 */
    eax = 0x1u;
    /* 1E7C45: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E7C46: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7C49: ret  */
    goto Lret;
L_1E7C4A: ;
    /* 1E7C4A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E7C4C: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7C4E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7C50: jne 0x1e7dcb */
    if (CC_NE(fl)) goto L_1E7DCB;
    /* 1E7C56: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1E7C5A: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7C5D: jne 0x1e7dcb */
    if (CC_NE(fl)) goto L_1E7DCB;
    /* 1E7C63: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1E7C66: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7C68: jne 0x1e7dcb */
    if (CC_NE(fl)) goto L_1E7DCB;
    /* 1E7C6E: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1E7C71: cmp edx, dword ptr [eax + 8] */
    (void)lf_sub(&fl, edx, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7C74: jne 0x1e7dcb */
    if (CC_NE(fl)) goto L_1E7DCB;
    /* 1E7C7A: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 1E7C7D: cmp ecx, dword ptr [eax + 0xc] */
    (void)lf_sub(&fl, ecx, U32((eax + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E7C80: jne 0x1e7dcb */
    if (CC_NE(fl)) goto L_1E7DCB;
    /* 1E7C86: test byte ptr [esi + 0x22], 4 */
    (void)lf_logic(&fl, U8((esi + 0x22u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1E7C8A: jne 0x1e7ca4 */
    if (CC_NE(fl)) goto L_1E7CA4;
    /* 1E7C8C: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1E7C8E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E7C90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7C91: mov ebp, 1 */
    ebp = 0x1u;
    /* 1E7C96: call 0x1decc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001DECC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 1E7C9B: mov esi, dword ptr [0x41b194] */
    esi = U32(0x0041B194u, 0);
    /* 1E7CA1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1E7CA4: ;
    /* 1E7CA4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7CA5: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 1E7CA9: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7CAB: jne 0x1e7ccc */
    if (CC_NE(fl)) goto L_1E7CCC;
    /* 1E7CAD: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1E7CB0: imul ecx, dword ptr [esi + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((esi + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E7CB4: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 1E7CB7: mov edx, ecx */
    edx = ecx;
    /* 1E7CB9: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7CBC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7CBE: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E7CC0: mov ecx, edx */
    ecx = edx;
    /* 1E7CC2: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7CC5: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1E7CC7: jmp 0x1e7db1 */
    goto L_1E7DB1;
L_1E7CCC: ;
    /* 1E7CCC: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1E7CCF: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7CD2: cmp eax, 0x1c */
    (void)lf_sub(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7CD5: ja 0x1e7d88 */
    if (CC_A(fl)) goto L_1E7D88;
    /* 1E7CDB: movzx eax, byte ptr [eax + 0x1e7e50] */
    eax = U8((eax + 0x1E7E50u), 0);
    /* 1E7CE2: jmp dword ptr [eax*4 + 0x1e7e40] */
    switch (eax) {
    case 0: goto L_1E7CE9;
    case 1: goto L_1E7D15;
    case 2: goto L_1E7D4E;
    case 3: goto L_1E7D88;
    default: goto Lret;
    }
L_1E7CE9: ;
    /* 1E7CE9: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 1E7CEC: imul ecx, dword ptr [esi + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((esi + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E7CF0: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 1E7CF3: movzx eax, bl */
    eax = LO8(ebx);
    /* 1E7CF6: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 1E7CF8: mov bh, bl */
    SET_HI8(ebx, LO8(ebx));
    /* 1E7CFA: mov edx, ecx */
    edx = ecx;
    /* 1E7CFC: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7CFF: mov eax, ebx */
    eax = ebx;
    /* 1E7D01: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D04: mov ax, bx */
    SET_LO16(eax, LO16(ebx));
    /* 1E7D07: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E7D09: mov ecx, edx */
    ecx = edx;
    /* 1E7D0B: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D0E: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1E7D10: jmp 0x1e7db1 */
    goto L_1E7DB1;
L_1E7D15: ;
    /* 1E7D15: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E7D18: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D1A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D1C: jle 0x1e7db1 */
    if (CC_LE(fl)) goto L_1E7DB1;
    /* 1E7D22: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
L_1E7D25: ;
    /* 1E7D25: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1E7D28: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1E7D2B: imul eax, edi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E7D2E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D30: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D32: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D34: jle 0x1e7d44 */
    if (CC_LE(fl)) goto L_1E7D44;
L_1E7D36: ;
    /* 1E7D36: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 1E7D39: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1E7D3C: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D3F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E7D40: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D42: jl 0x1e7d36 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E7D36; }
L_1E7D44: ;
    /* 1E7D44: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E7D47: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E7D48: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D4A: jl 0x1e7d25 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E7D25; }
    /* 1E7D4C: jmp 0x1e7db1 */
    goto L_1E7DB1;
L_1E7D4E: ;
    /* 1E7D4E: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E7D51: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D53: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D55: jle 0x1e7db1 */
    if (CC_LE(fl)) goto L_1E7DB1;
    /* 1E7D57: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1E7D5A: lea ebx, [ebx] */
    ebx = (ebx);
L_1E7D60: ;
    /* 1E7D60: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1E7D63: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1E7D66: imul eax, edi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E7D69: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D6B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D6D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D6F: jle 0x1e7d7e */
    if (CC_LE(fl)) goto L_1E7D7E;
L_1E7D71: ;
    /* 1E7D71: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1E7D73: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 1E7D76: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D79: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E7D7A: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D7C: jl 0x1e7d71 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E7D71; }
L_1E7D7E: ;
    /* 1E7D7E: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 1E7D81: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E7D82: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7D84: jl 0x1e7d60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E7D60; }
    /* 1E7D86: jmp 0x1e7db1 */
    goto L_1E7DB1;
L_1E7D88: ;
    /* 1E7D88: push 0x8000000c */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Cu;
    /* 1E7D8D: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1E7D95: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E7D9A: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1E7D9E: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1E7DA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7DA3: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E7DA8: mov esi, dword ptr [0x41b194] */
    esi = U32(0x0041B194u, 0);
    /* 1E7DAE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1E7DB1: ;
    /* 1E7DB1: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7DB3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E7DB4: je 0x1e7dbf */
    if (CC_E(fl)) goto L_1E7DBF;
    /* 1E7DB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7DB7: call 0x1dea90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEA90)(P_U32(esp, 0));
    /* 1E7DBC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E7DBF: ;
    /* 1E7DBF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E7DC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E7DC1: mov eax, 1 */
    eax = 0x1u;
    /* 1E7DC6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E7DC7: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7DCA: ret  */
    goto Lret;
L_1E7DCB: ;
    /* 1E7DCB: push 0x36d414 */
    esp -= 4;
    P_U32(esp, 0) = 0x36D414u;
    /* 1E7DD0: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1E7DD2: mov dword ptr [esp + 0x14], 1 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1E7DDA: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E7DDF: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 1E7DE3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7DE4: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1E7DE8: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E7DED: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7DF0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E7DF1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E7DF2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7DF4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E7DF5: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7DF8: ret  */
    goto Lret;
L_1E7DF9: ;
    /* 1E7DF9: push 0x8000000d */
    esp -= 4;
    P_U32(esp, 0) = 0x8000000Du;
    /* 1E7DFE: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 1E7E06: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E7E0B: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1E7E0F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7E10: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1E7E14: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E7E19: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7E1C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E7E1D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E7E1E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7E20: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E7E21: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7E24: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
