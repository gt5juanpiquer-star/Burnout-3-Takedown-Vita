/* 0x00014920 — elevado automáticamente de 959 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011240(void);
extern void fn_000147A0(void);
extern void fn_000147F0(void);
extern void fn_00017560(void);
extern void fn_00018CC0(void);
extern void fn_00019200(void);
extern void fn_0002F480(void);
extern void fn_00062F60(void);
extern void fn_001359E0(void);
extern void fn_00140450(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00153F20(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_00188C90(void);
extern void fn_0019B1B0(void);
extern void fn_001B8060(void);
extern void fn_001B9830(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00014920(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1129);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_14920: ;
    /* 14920: mov al, byte ptr [0x55963c] */
    SET_LO8(eax, U8(0x0055963Cu, 0));
    /* 14925: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14927: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14928: mov ebp, ecx */
    ebp = ecx;
    /* 1492A: je 0x14930 */
    if (CC_E(fl)) goto L_14930;
    /* 1492C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1492E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1492F: ret  */
    goto Lret;
L_14930: ;
    /* 14930: mov eax, dword ptr [ebp + 0x238] */
    eax = U32((ebp + 0x238u), 0);
    /* 14936: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14937: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14938: cmp eax, 0x17 */
    (void)lf_sub(&fl, eax, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 1493B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1493C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1493D: ja 0x14c1c */
    if (CC_A(fl)) goto L_14C1C;
    /* 14943: movzx eax, byte ptr [eax + 0x14d10] */
    eax = U8((eax + 0x14D10u), 0);
    /* 1494A: jmp dword ptr [eax*4 + 0x14ce0] */
    switch (eax) {
    case 0: goto L_14951;
    case 1: goto L_1499F;
    case 2: goto L_149C3;
    case 3: goto L_14A05;
    case 4: goto L_14A32;
    case 5: goto L_14A7B;
    case 6: goto L_14A93;
    case 7: goto L_14AAF;
    case 8: goto L_14ACB;
    case 9: goto L_14BE0;
    case 10: goto L_14BFE;
    case 11: goto L_14C1C;
    default: goto Lret;
    }
L_14951: ;
    /* 14951: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14953: mov eax, 0x3fa090 */
    eax = 0x3FA090u;
    /* 14958: call 0x19200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00019200)(eax, ecx);
    /* 1495D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1495F: jne 0x14968 */
    if (CC_NE(fl)) goto L_14968;
L_14961: ;
    /* 14961: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14962: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14963: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14964: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14966: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14967: ret  */
    goto Lret;
L_14968: ;
    /* 14968: mov esi, 0x40b6e0 */
    esi = 0x40B6E0u;
    /* 1496D: mov byte ptr [0x4cfeb0], 0 */
    U8(0x004CFEB0u, 0) = (uint8_t)(0x0u);
    /* 14974: mov byte ptr [0x4cfed4], 0 */
    U8(0x004CFED4u, 0) = (uint8_t)(0x0u);
    /* 1497B: mov word ptr [0x4af149], 0x101 */
    U16(0x004AF149u, 0) = (uint16_t)(0x101u);
    /* 14984: call 0x1359e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001359E0)(esi);
    /* 14989: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 1498E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14990: lea edi, [ebp + 8] */
    edi = (ebp + 0x8u);
    /* 14993: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 14995: mov dword ptr [ebp + 0x238], 2 */
    U32((ebp + 0x238u), 0) = (uint32_t)(0x2u);
L_1499F: ;
    /* 1499F: mov edx, dword ptr [0x3faa14] */
    edx = U32(0x003FAA14u, 0);
    /* 149A5: mov ecx, 0x3fa9f4 */
    ecx = 0x3FA9F4u;
    /* 149AA: call 0x18cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018CC0)(ecx, edx);
    /* 149AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 149B1: mov dword ptr [ebp + 0x25c], eax */
    U32((ebp + 0x25Cu), 0) = (uint32_t)(eax);
    /* 149B7: je 0x14961 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_14961; }
    /* 149B9: mov dword ptr [ebp + 0x238], 3 */
    U32((ebp + 0x238u), 0) = (uint32_t)(0x3u);
L_149C3: ;
    /* 149C3: mov edx, dword ptr [0x3faa14] */
    edx = U32(0x003FAA14u, 0);
    /* 149C9: mov ecx, 0x3fa9d4 */
    ecx = 0x3FA9D4u;
    /* 149CE: call 0x18cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018CC0)(ecx, edx);
    /* 149D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 149D5: mov dword ptr [ebp + 0x1c8], eax */
    U32((ebp + 0x1C8u), 0) = (uint32_t)(eax);
    /* 149DB: je 0x14961 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_14961; }
    /* 149DD: mov ecx, dword ptr [0x3fa9dc] */
    ecx = U32(0x003FA9DCu, 0);
    /* 149E3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149E5: lea edx, [ebp + 0x261] */
    edx = (ebp + 0x261u);
    /* 149EB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149EC: push 0x3a87cc */
    esp -= 4;
    P_U32(esp, 0) = 0x3A87CCu;
    /* 149F1: push 0x4af19c */
    esp -= 4;
    P_U32(esp, 0) = 0x4AF19Cu;
    /* 149F6: call 0x11240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00011240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 149FB: mov dword ptr [ebp + 0x238], 4 */
    U32((ebp + 0x238u), 0) = (uint32_t)(0x4u);
L_14A05: ;
    /* 14A05: mov al, byte ptr [ebp + 0x261] */
    SET_LO8(eax, U8((ebp + 0x261u), 0));
    /* 14A0B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A0D: je 0x14961 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_14961; }
    /* 14A13: mov esi, dword ptr [ebp + 0x1c8] */
    esi = U32((ebp + 0x1C8u), 0);
    /* 14A19: call 0x147f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000147F0)(esi);
    /* 14A1E: mov eax, 0x4643d8 */
    eax = 0x4643D8u;
    /* 14A23: call 0x62f60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00062F60)(eax);
    /* 14A28: mov dword ptr [ebp + 0x238], 5 */
    U32((ebp + 0x238u), 0) = (uint32_t)(0x5u);
L_14A32: ;
    /* 14A32: mov edx, dword ptr [0x3faa14] */
    edx = U32(0x003FAA14u, 0);
    /* 14A38: mov ecx, 0x3faa04 */
    ecx = 0x3FAA04u;
    /* 14A3D: call 0x18cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018CC0)(ecx, edx);
    /* 14A42: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14A44: mov dword ptr [ebp + 0x1cc], eax */
    U32((ebp + 0x1CCu), 0) = (uint32_t)(eax);
    /* 14A4A: je 0x14961 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_14961; }
    /* 14A50: lea ecx, [ebp + 0x262] */
    ecx = (ebp + 0x262u);
    /* 14A56: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
    /* 14A59: mov edx, dword ptr [0x3faa0c] */
    edx = U32(0x003FAA0Cu, 0);
    /* 14A5F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A61: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A62: push 0x3a87b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3A87B8u;
    /* 14A67: push 0x4af19c */
    esp -= 4;
    P_U32(esp, 0) = 0x4AF19Cu;
    /* 14A6C: call 0x11240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00011240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 14A71: mov dword ptr [ebp + 0x238], 6 */
    U32((ebp + 0x238u), 0) = (uint32_t)(0x6u);
L_14A7B: ;
    /* 14A7B: mov al, byte ptr [ebp + 0x262] */
    SET_LO8(eax, U8((ebp + 0x262u), 0));
    /* 14A81: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A83: je 0x14961 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_14961; }
    /* 14A89: mov dword ptr [ebp + 0x238], 7 */
    U32((ebp + 0x238u), 0) = (uint32_t)(0x7u);
L_14A93: ;
    /* 14A93: mov ebx, 0x60e3f0 */
    ebx = 0x60E3F0u;
    /* 14A98: call 0x188c90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00188C90)(ebx);
    /* 14A9D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A9F: je 0x14961 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_14961; }
    /* 14AA5: mov dword ptr [ebp + 0x238], 8 */
    U32((ebp + 0x238u), 0) = (uint32_t)(0x8u);
L_14AAF: ;
    /* 14AAF: push 0x739b60 */
    esp -= 4;
    P_U32(esp, 0) = 0x739B60u;
    /* 14AB4: call 0x19b1b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0019B1B0)(P_U32(esp, 0));
    esp += 4;
    /* 14AB9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14ABB: je 0x14961 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_14961; }
    /* 14AC1: mov dword ptr [ebp + 0x238], 9 */
    U32((ebp + 0x238u), 0) = (uint32_t)(0x9u);
L_14ACB: ;
    /* 14ACB: mov cl, byte ptr [0x411f1c] */
    SET_LO8(ecx, U8(0x00411F1Cu, 0));
    /* 14AD1: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 14AD6: movss xmm0, dword ptr [0x3ecd00] */
    xm0.u[0] = U32(0x003ECD00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14ADE: and cl, 0xfb */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFBu, 0xFFu, 0x80u));
    /* 14AE1: mov byte ptr [0x411f1c], cl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(ecx));
    /* 14AE7: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 14AE9: mov ecx, 1 */
    ecx = 0x1u;
    /* 14AEE: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14AF0: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 14AF8: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 14AFE: je 0x14bd6 */
    if (CC_E(fl)) goto L_14BD6;
    /* 14B04: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14B05: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14B08: mov dword ptr [0x411fb0], ecx */
    U32(0x00411FB0u, 0) = (uint32_t)(ecx);
    /* 14B0E: ja 0x14bd6 */
    if (CC_A(fl)) goto L_14BD6;
    /* 14B14: jmp dword ptr [eax*4 + 0x14d28] */
    switch (eax) {
    case 0: goto L_14B1B;
    case 1: goto L_14B1B;
    case 2: goto L_14B1B;
    case 3: goto L_14B1B;
    case 4: goto L_14B1B;
    default: goto Lret;
    }
L_14B1B: ;
    /* 14B1B: cmp dword ptr [0x411fac], ecx */
    (void)lf_sub(&fl, U32(0x00411FACu, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14B21: je 0x14bd6 */
    if (CC_E(fl)) goto L_14BD6;
    /* 14B27: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 14B2C: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 14B31: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 14B38: je 0x14b8b */
    if (CC_E(fl)) goto L_14B8B;
    /* 14B3A: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 14B3F: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 14B44: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14B46: jne 0x14b56 */
    if (CC_NE(fl)) goto L_14B56;
    /* 14B48: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 14B4D: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 14B52: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14B54: jne 0x14b62 */
    if (CC_NE(fl)) goto L_14B62;
L_14B56: ;
    /* 14B56: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 14B5B: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 14B60: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_14B62: ;
    /* 14B62: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 14B67: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14B69: je 0x14b77 */
    if (CC_E(fl)) goto L_14B77;
    /* 14B6B: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 14B75: jmp 0x14b8b */
    goto L_14B8B;
L_14B77: ;
    /* 14B77: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 14B7C: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 14B81: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_14B8B: ;
    /* 14B8B: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14B92: jne 0x14bd6 */
    if (CC_NE(fl)) goto L_14BD6;
    /* 14B94: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 14B99: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 14B9E: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 14BA0: jne 0x14bcc */
    if (CC_NE(fl)) goto L_14BCC;
    /* 14BA2: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 14BA7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14BA9: je 0x14bc2 */
    if (CC_E(fl)) goto L_14BC2;
    /* 14BAB: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 14BB0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14BB2: jne 0x14bc2 */
    if (CC_NE(fl)) goto L_14BC2;
    /* 14BB4: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 14BB9: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 14BBE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14BC0: jne 0x14bcc */
    if (CC_NE(fl)) goto L_14BCC;
L_14BC2: ;
    /* 14BC2: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 14BC7: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_14BCC: ;
    /* 14BCC: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_14BD6: ;
    /* 14BD6: mov dword ptr [ebp + 0x238], 0xa */
    U32((ebp + 0x238u), 0) = (uint32_t)(0xAu);
L_14BE0: ;
    /* 14BE0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14BE2: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 14BE7: call 0x153f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00153F20)(eax, P_U32(esp, 0));
    esp += 4;
    /* 14BEC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14BEE: je 0x14961 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_14961; }
    /* 14BF4: mov dword ptr [ebp + 0x238], 0xb */
    U32((ebp + 0x238u), 0) = (uint32_t)(0xBu);
L_14BFE: ;
    /* 14BFE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14C00: mov esi, 0x411930 */
    esi = 0x411930u;
    /* 14C05: call 0x140450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00140450)(LO8(eax), esi);
    /* 14C0A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14C0C: je 0x14961 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_14961; }
    /* 14C12: mov dword ptr [ebp + 0x238], 0xc */
    U32((ebp + 0x238u), 0) = (uint32_t)(0xCu);
L_14C1C: ;
    /* 14C1C: mov al, byte ptr [0x57c018] */
    SET_LO8(eax, U8(0x0057C018u, 0));
    /* 14C21: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14C23: je 0x14c4e */
    if (CC_E(fl)) goto L_14C4E;
    /* 14C25: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* 14C2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14C2B: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 14C30: push 0xfdb20 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDB20u;
    /* 14C35: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 14C3A: push 0xfdb10 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDB10u;
    /* 14C3F: push 0x4d2 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D2u;
    /* 14C44: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 14C49: call 0x1b9830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B9830)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;   /* ret 24 del llamado: stdcall limpia sus argumentos */
L_14C4E: ;
    /* 14C4E: cmp dword ptr [0x572d30], 0x17 */
    (void)lf_sub(&fl, U32(0x00572D30u, 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 14C55: jne 0x14c61 */
    if (CC_NE(fl)) goto L_14C61;
    /* 14C57: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 14C5C: call 0x1b8060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8060)(esi);
L_14C61: ;
    /* 14C61: mov ecx, dword ptr [ebp + 0x24c] */
    ecx = U32((ebp + 0x24Cu), 0);
    /* 14C67: mov edx, dword ptr [ebp + 0x248] */
    edx = U32((ebp + 0x248u), 0);
    /* 14C6D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14C6E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14C6F: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 14C74: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14C76: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 14C7B: mov ecx, ebp */
    ecx = ebp;
    /* 14C7D: call 0x17560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017560)(ecx);
    /* 14C82: mov ecx, dword ptr [0x75e13c] */
    ecx = U32(0x0075E13Cu, 0);
    /* 14C88: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14C8A: mov eax, 1 */
    eax = 0x1u;
    /* 14C8F: mov dword ptr [0x4d5750], eax */
    U32(0x004D5750u, 0) = (uint32_t)(eax);
    /* 14C94: mov byte ptr [0x4d574d], 0 */
    U8(0x004D574Du, 0) = (uint8_t)(0x0u);
    /* 14C9B: jne 0x14cb8 */
    if (CC_NE(fl)) goto L_14CB8;
    /* 14C9D: mov dword ptr [0x75e13c], eax */
    U32(0x0075E13Cu, 0) = (uint32_t)(eax);
    /* 14CA2: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 14CA7: mov dword ptr [eax*4 + 0x75e1e0], 0x7f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x7Fu);
    /* 14CB2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14CB3: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_14CB8: ;
    /* 14CB8: mov dword ptr [0x75da5c], 0x80000001 */
    U32(0x0075DA5Cu, 0) = (uint32_t)(0x80000001u);
    /* 14CC2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14CC4: mov edi, 0x4d6530 */
    edi = 0x4D6530u;
    /* 14CC9: mov dword ptr [ebp + 0x238], 0x17 */
    U32((ebp + 0x238u), 0) = (uint32_t)(0x17u);
    /* 14CD3: call 0x2f480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002F480)(edi, P_U32(esp, 0));
    esp += 4;
    /* 14CD8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14CD9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14CDA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14CDB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 14CDD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14CDE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
