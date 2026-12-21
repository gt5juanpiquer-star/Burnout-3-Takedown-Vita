/* 0x00058CD0 — elevado automáticamente de 1173 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0004E310(void);
extern void fn_00059180(void);
extern void fn_000F6CE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00058CD0(uint32_t esi)
{
    XB_COV(1670);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_58CD0: ;
    /* 58CD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58CD1: mov ebp, esp */
    ebp = esp;
    /* 58CD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 58CD6: sub esp, 0x68 */
    esp = lf_sub(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 58CD9: movsx eax, byte ptr [esi + 0x1c] */
    eax = SX8(U8((esi + 0x1Cu), 0));
    /* 58CDD: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 58CE0: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 58CE3: lea edx, [eax + ecx + 0x14] */
    edx = (eax + ecx + 0x14u);
    /* 58CE7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58CE8: mov byte ptr [esi + 0x260], 1 */
    U8((esi + 0x260u), 0) = (uint8_t)(0x1u);
    /* 58CEF: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 58CF5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58CF6: mov edi, 1 */
    edi = 0x1u;
    /* 58CFB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 58CFD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58CFF: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 58D03: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 58D07: jle 0x58d2d */
    if (CC_LE(fl)) goto L_58D2D;
    /* 58D09: lea esp, [esp] */
    esp = (esp);
L_58D10: ;
    /* 58D10: mov edx, dword ptr [eax*4 + 0x73a558] */
    edx = U32((eax * 4 + 0x73A558u), 0);
    /* 58D17: mov bl, byte ptr [edx + 0x1170] */
    SET_LO8(ebx, U8((edx + 0x1170u), 0));
    /* 58D1D: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 58D1F: jne 0x58d24 */
    if (CC_NE(fl)) goto L_58D24;
    /* 58D21: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_58D24: ;
    /* 58D24: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 58D25: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58D27: jl 0x58d10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_58D10; }
    /* 58D29: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
L_58D2D: ;
    /* 58D2D: mov eax, dword ptr [esi + 0x268] */
    eax = U32((esi + 0x268u), 0);
    /* 58D33: mov ecx, dword ptr [esi + 0x264] */
    ecx = U32((esi + 0x264u), 0);
    /* 58D39: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58D3A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58D3B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 58D3D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58D3E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 58D3F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 58D41: mov ecx, 2 */
    ecx = 0x2u;
    /* 58D46: call 0x4e310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0004E310)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 58D4B: movsx eax, word ptr [esi + 0x10] */
    eax = SX16(U16((esi + 0x10u), 0));
    /* 58D4F: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 58D52: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 58D54: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 58D56: mov dword ptr [esi + 0x26c], edx */
    U32((esi + 0x26Cu), 0) = (uint32_t)(edx);
    /* 58D5C: mov dword ptr [esi + 0x270], eax */
    U32((esi + 0x270u), 0) = (uint32_t)(eax);
    /* 58D62: jle 0x58dee */
    if (CC_LE(fl)) goto L_58DEE;
    /* 58D68: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 58D6B: mov ebx, edi */
    ebx = edi;
    /* 58D6D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 58D71: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 58D75: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 58D79: lea esp, [esp] */
    esp = (esp);
L_58D80: ;
    /* 58D80: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 58D84: mov ecx, dword ptr [esi + 0x26c] */
    ecx = U32((esi + 0x26Cu), 0);
    /* 58D8A: mov eax, dword ptr [edx + 0x2c] */
    eax = U32((edx + 0x2Cu), 0);
    /* 58D8D: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 58D90: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 58D93: lea edx, [ecx + eax + 4] */
    edx = (ecx + eax + 0x4u);
    /* 58D97: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 58D99: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 58D9C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 58D9E: je 0x58dc9 */
    if (CC_E(fl)) goto L_58DC9;
    /* 58DA0: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 58DA2: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 58DA5: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 58DA7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58DA9: je 0x58db2 */
    if (CC_E(fl)) goto L_58DB2;
    /* 58DAB: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_58DB2: ;
    /* 58DB2: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 58DB5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58DB7: jne 0x58dbd */
    if (CC_NE(fl)) goto L_58DBD;
    /* 58DB9: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 58DBB: jmp 0x58dc2 */
    goto L_58DC2;
L_58DBD: ;
    /* 58DBD: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 58DBF: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_58DC2: ;
    /* 58DC2: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 58DC6: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_58DC9: ;
    /* 58DC9: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 58DCD: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 58DD0: mov dword ptr [eax + 0x38], edi */
    U32((eax + 0x38u), 0) = (uint32_t)(edi);
    /* 58DD3: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 58DD5: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 58DD9: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 58DDC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 58DDD: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 58DE1: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 58DE5: jne 0x58d80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_58D80; }
    /* 58DE7: cmp dword ptr [esp + 0x1c], 0xc */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 58DEC: jge 0x58dfd */
    if (CC_GE(fl)) goto L_58DFD;
L_58DEE: ;
    /* 58DEE: mov ecx, 0xc */
    ecx = 0xCu;
    /* 58DF3: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 58DF5: lea edi, [esi + ebx*4 + 0x20] */
    edi = (esi + ebx * 4 + 0x20u);
    /* 58DF9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 58DFB: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_58DFD: ;
    /* 58DFD: movss xmm3, dword ptr [0x54f734] */
    xm3.u[0] = U32(0x0054F734u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 58E05: movss xmm5, dword ptr [0x54f754] */
    xm5.u[0] = U32(0x0054F754u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 58E0D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 58E10: movss xmm2, dword ptr [0x3a5954] */
    xm2.u[0] = U32(0x003A5954u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 58E18: movss xmm4, dword ptr [0x3a646c] */
    xm4.u[0] = U32(0x003A646Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 58E20: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58E22: mov dword ptr [esi + 0x50], ecx */
    U32((esi + 0x50u), 0) = (uint32_t)(ecx);
    /* 58E25: mov dword ptr [esi + 0x54], ecx */
    U32((esi + 0x54u), 0) = (uint32_t)(ecx);
    /* 58E28: mov dword ptr [esi + 0x58], ecx */
    U32((esi + 0x58u), 0) = (uint32_t)(ecx);
    /* 58E2B: mov dword ptr [esi + 0x5c], ecx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 58E2E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 58E30: mov dword ptr [esi + 0x60], ecx */
    U32((esi + 0x60u), 0) = (uint32_t)(ecx);
    /* 58E33: cmp dword ptr [0x73a54c], ebx */
    (void)lf_sub(&fl, U32(0x0073A54Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 58E39: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 58E3D: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 58E41: jle 0x58f98 */
    if (CC_LE(fl)) goto L_58F98;
    /* 58E47: lea edx, [esi + 0x64] */
    edx = (esi + 0x64u);
    /* 58E4A: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 58E4E: mov edi, edi */
    edi = edi;
L_58E50: ;
    /* 58E50: mov eax, dword ptr [ebx*4 + 0x73a558] */
    eax = U32((ebx * 4 + 0x73A558u), 0);
    /* 58E57: mov cl, byte ptr [eax + 0x1170] */
    SET_LO8(ecx, U8((eax + 0x1170u), 0));
    /* 58E5D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 58E5F: jne 0x58f86 */
    if (CC_NE(fl)) goto L_58F86;
    /* 58E65: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 58E69: mov ecx, dword ptr [esi + 0x270] */
    ecx = U32((esi + 0x270u), 0);
    /* 58E6F: mov eax, dword ptr [edx + 0x2c] */
    eax = U32((edx + 0x2Cu), 0);
    /* 58E72: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 58E75: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 58E78: lea edx, [ecx + eax + 4] */
    edx = (ecx + eax + 0x4u);
    /* 58E7C: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 58E7E: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 58E81: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 58E83: je 0x58eae */
    if (CC_E(fl)) goto L_58EAE;
    /* 58E85: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 58E87: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 58E8A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 58E8C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58E8E: je 0x58e97 */
    if (CC_E(fl)) goto L_58E97;
    /* 58E90: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_58E97: ;
    /* 58E97: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 58E9A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58E9C: jne 0x58ea2 */
    if (CC_NE(fl)) goto L_58EA2;
    /* 58E9E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 58EA0: jmp 0x58ea7 */
    goto L_58EA7;
L_58EA2: ;
    /* 58EA2: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 58EA4: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_58EA7: ;
    /* 58EA7: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 58EAB: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_58EAE: ;
    /* 58EAE: movss xmm0, dword ptr [0x3b07c0] */
    xm0.u[0] = U32(0x003B07C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58EB6: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 58EBA: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 58EBE: mov dword ptr [eax + 0x40], edi */
    U32((eax + 0x40u), 0) = (uint32_t)(edi);
    /* 58EC1: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 58EC4: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 58ECA: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58ED2: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 58ED4: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 58EDA: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 58EDD: subss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    /* 58EE1: mulss xmm6, dword ptr [0x3b1b88] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1B88u, 0);
    /* 58EE9: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 58EEF: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 58EF3: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* 58EF7: movss dword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0];
    /* 58EFC: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 58EFF: divss xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] / xm6.f[0];
    /* 58F03: mulss xmm7, dword ptr [0x3b2464] */
    xm7.f[0] = xm7.f[0] * F32(0x003B2464u, 0);
    /* 58F0B: movss dword ptr [eax + 0x24], xmm7 */
    U32((eax + 0x24u), 0) = xm7.u[0];
    /* 58F10: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 58F14: mulss xmm0, dword ptr [0x550050] */
    xm0.f[0] = xm0.f[0] * F32(0x00550050u, 0);
    /* 58F1C: addss xmm0, dword ptr [0x3a1dc0] */
    xm0.f[0] = xm0.f[0] + F32(0x003A1DC0u, 0);
    /* 58F24: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 58F2A: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 58F2E: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 58F32: subss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x34u), 0);
    /* 58F38: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 58F3B: subss xmm6, dword ptr [esp + 0x30] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x30u), 0);
    /* 58F41: movss dword ptr [esp + 0x38], xmm6 */
    P_U32((esp + 0x38u), 0) = xm6.u[0];
    /* 58F47: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 58F4B: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 58F4D: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 58F53: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 58F57: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 58F5A: mov edi, dword ptr [esp + 0x40] */
    edi = P_U32((esp + 0x40u), 0);
    /* 58F5E: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 58F61: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 58F65: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 58F68: movaps xmm0, xmmword ptr [0x54fdc0] */
    lf_load_ps(&xm0, 0x0054FDC0u);
    /* 58F6F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 58F70: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 58F73: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 58F77: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
    /* 58F7E: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 58F82: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
L_58F86: ;
    /* 58F86: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 58F8B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 58F8C: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 58F8E: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 58F92: jl 0x58e50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_58E50; }
L_58F98: ;
    /* 58F98: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 58F9C: mov ecx, dword ptr [esi + 0x270] */
    ecx = U32((esi + 0x270u), 0);
    /* 58FA2: mov eax, dword ptr [edx + 0x2c] */
    eax = U32((edx + 0x2Cu), 0);
    /* 58FA5: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 58FA8: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 58FAB: lea edx, [ecx + eax + 4] */
    edx = (ecx + eax + 0x4u);
    /* 58FAF: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 58FB1: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 58FB4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 58FB6: je 0x58fe1 */
    if (CC_E(fl)) goto L_58FE1;
    /* 58FB8: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 58FBA: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* 58FBD: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 58FBF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58FC1: je 0x58fca */
    if (CC_E(fl)) goto L_58FCA;
    /* 58FC3: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_58FCA: ;
    /* 58FCA: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 58FCD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 58FCF: jne 0x58fd5 */
    if (CC_NE(fl)) goto L_58FD5;
    /* 58FD1: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 58FD3: jmp 0x58fda */
    goto L_58FDA;
L_58FD5: ;
    /* 58FD5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 58FD7: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_58FDA: ;
    /* 58FDA: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 58FDE: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_58FE1: ;
    /* 58FE1: movss xmm0, dword ptr [0x3b07c0] */
    xm0.u[0] = U32(0x003B07C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58FE9: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 58FEC: mov dword ptr [eax + 0x38], edi */
    U32((eax + 0x38u), 0) = (uint32_t)(edi);
    /* 58FEF: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 58FF5: movss xmm0, dword ptr [0x389b68] */
    xm0.u[0] = U32(0x00389B68u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58FFD: mov dword ptr [esi + ebx*4 + 0x64], eax */
    U32((esi + ebx * 4 + 0x64u), 0) = (uint32_t)(eax);
    /* 59001: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 59007: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 5900D: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 59011: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 59017: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 5901B: movss dword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0];
    /* 59020: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 59024: subss xmm4, dword ptr [esp + 0x38] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x38u), 0);
    /* 5902A: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 5902E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 59031: subss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 59037: subss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] - xm5.f[0];
    /* 5903B: mulss xmm3, dword ptr [0x3b1b88] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1B88u, 0);
    /* 59043: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 59049: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 5904D: divss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] / xm3.f[0];
    /* 59051: mulss xmm2, dword ptr [0x3b2460] */
    xm2.f[0] = xm2.f[0] * F32(0x003B2460u, 0);
    /* 59059: movss dword ptr [eax + 0x24], xmm2 */
    U32((eax + 0x24u), 0) = xm2.u[0];
    /* 5905E: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 59064: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 59068: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 5906A: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 5906E: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 59071: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 59075: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 59078: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 5907B: movaps xmm0, xmmword ptr [0x54fdc0] */
    lf_load_ps(&xm0, 0x0054FDC0u);
    /* 59082: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 59086: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
    /* 5908D: mov al, byte ptr [0x73b6f0] */
    SET_LO8(eax, U8(0x0073B6F0u, 0));
    /* 59092: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 59094: je 0x590b0 */
    if (CC_E(fl)) goto L_590B0;
    /* 59096: movaps xmm0, xmmword ptr [0x54fde0] */
    lf_load_ps(&xm0, 0x0054FDE0u);
    /* 5909D: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 590A2: movaps xmm0, xmmword ptr [0x54fe00] */
    lf_load_ps(&xm0, 0x0054FE00u);
    /* 590A9: mov eax, 0x89c */
    eax = 0x89Cu;
    /* 590AE: jmp 0x590fe */
    goto L_590FE;
L_590B0: ;
    /* 590B0: movaps xmm0, xmmword ptr [0x54fdf0] */
    lf_load_ps(&xm0, 0x0054FDF0u);
    /* 590B7: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 590BC: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 590C4: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 590CA: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 590D2: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 590D8: movss xmm0, dword ptr [0x3b1aac] */
    xm0.u[0] = U32(0x003B1AACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 590E0: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 590E6: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 590EE: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 590F4: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 590F9: mov eax, 0x89b */
    eax = 0x89Bu;
L_590FE: ;
    /* 590FE: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 59104: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 59109: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 5910B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 59110: movaps xmmword ptr [esp + 0x5c], xmm0 */
    lf_store_ps_p((esp + 0x5Cu), &xm0);
    /* 59115: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 59118: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 5911B: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 59120: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 59124: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59125: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 59129: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5912A: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 5912E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5912F: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 59133: mov ecx, dword ptr [esi + ecx*4 + 0x1c] */
    ecx = U32((esi + ecx * 4 + 0x1Cu), 0);
    /* 59137: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 59138: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 5913C: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 59142: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 59148: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 5914E: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 59154: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 59159: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5915A: call 0x59180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00059180)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 5915F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 59160: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 59161: mov esp, ebp */
    esp = ebp;
    /* 59163: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 59164: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
