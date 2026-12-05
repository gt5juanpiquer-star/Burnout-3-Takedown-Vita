/* 0x002511CE — elevado automáticamente de 320 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F373(void);
extern void fn_002F5AF1(void);
extern void fn_002F7819(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002511CE(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6811);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2511CE: ;
    /* 2511CE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2511CF: mov ebp, esp */
    ebp = esp;
    /* 2511D1: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2511D4: and word ptr [ebp - 0x14], 0 */
    U16((ebp + 0xFFFFFFECu), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 2511D9: and dword ptr [ebp - 0x2c], 0 */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFD4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2511DD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2511DF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2511E0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2511E1: lea edi, [ebp - 0x12] */
    edi = (ebp + 0xFFFFFFEEu);
    /* 2511E4: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2511E5: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2511E6: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2511E7: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2511E8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2511EA: lea edi, [ebp - 0x28] */
    edi = (ebp + 0xFFFFFFD8u);
    /* 2511ED: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2511EE: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2511EF: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2511F0: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2511F1: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2511F2: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2511F5: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 2511F7: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2511FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2511FB: mov esi, ecx */
    esi = ecx;
    /* 2511FD: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 251202: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251204: mov dword ptr [esi + 0x3c], eax */
    U32((esi + 0x3Cu), 0) = (uint32_t)(eax);
    /* 251207: jne 0x251213 */
    if (CC_NE(fl)) goto L_251213;
    /* 251209: mov edi, 0x8007000e */
    edi = 0x8007000Eu;
    /* 25120E: jmp 0x251306 */
    goto L_251306;
L_251213: ;
    /* 251213: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251214: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 251217: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 251219: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 25121C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25121E: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 251221: cmp dword ptr [ebx], ecx */
    (void)lf_sub(&fl, U32((ebx), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 251223: jbe 0x251249 */
    if (CC_BE(fl)) goto L_251249;
L_251225: ;
    /* 251225: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 251228: mov edi, dword ptr [esi + 0x3c] */
    edi = U32((esi + 0x3Cu), 0);
    /* 25122B: mov eax, ecx */
    eax = ecx;
    /* 25122D: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 251230: mov edx, dword ptr [eax + edx] */
    edx = U32((eax + edx), 0);
    /* 251233: mov dword ptr [eax + edi], edx */
    U32((eax + edi), 0) = (uint32_t)(edx);
    /* 251236: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 251239: mov edi, dword ptr [esi + 0x3c] */
    edi = U32((esi + 0x3Cu), 0);
    /* 25123C: mov edx, dword ptr [edx + eax + 4] */
    edx = U32((edx + eax + 0x4u), 0);
    /* 251240: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251241: mov dword ptr [edi + eax + 4], edx */
    U32((edi + eax + 0x4u), 0) = (uint32_t)(edx);
    /* 251245: cmp ecx, dword ptr [ebx] */
    (void)lf_sub(&fl, ecx, U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 251247: jb 0x251225 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_251225; }
L_251249: ;
    /* 251249: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 25124C: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* 25124F: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 251251: shl edi, 6 */
    edi = lf_shl(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 251254: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251255: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25125A: mov edx, eax */
    edx = eax;
    /* 25125C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25125E: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 251261: jne 0x25126d */
    if (CC_NE(fl)) goto L_25126D;
L_251263: ;
    /* 251263: mov edi, 0x8007000e */
    edi = 0x8007000Eu;
    /* 251268: jmp 0x251305 */
    goto L_251305;
L_25126D: ;
    /* 25126D: mov ecx, edi */
    ecx = edi;
    /* 25126F: mov edi, edx */
    edi = edx;
    /* 251271: mov edx, ecx */
    edx = ecx;
    /* 251273: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 251276: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251278: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 25127A: mov ecx, edx */
    ecx = edx;
    /* 25127C: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 25127E: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 251281: push 0x280 */
    esp -= 4;
    P_U32(esp, 0) = 0x280u;
    /* 251286: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 251288: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25128D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25128F: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 251292: je 0x251263 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_251263; }
    /* 251294: and word ptr [ebp - 4], 0 */
    U16((ebp + 0xFFFFFFFCu), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 251299: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 25129B: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 25129C: cmp dword ptr [ebp + 0x10], eax */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25129F: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* 2512A2: mov word ptr [ebp - 0x12], 1 */
    U16((ebp + 0xFFFFFFEEu), 0) = (uint16_t)(0x1u);
    /* 2512A8: mov dword ptr [ebp - 0x10], 0x1f40 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x1F40u);
    /* 2512AF: mov word ptr [ebp - 6], 0x10 */
    U16((ebp + 0xFFFFFFFAu), 0) = (uint16_t)(0x10u);
    /* 2512B5: mov word ptr [ebp - 8], ax */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(eax));
    /* 2512B9: mov dword ptr [ebp - 0xc], 0x3e80 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x3E80u);
    /* 2512C0: mov word ptr [ebp - 0x14], 1 */
    U16((ebp + 0xFFFFFFECu), 0) = (uint16_t)(0x1u);
    /* 2512C6: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 2512C9: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 2512CC: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 2512CF: mov dword ptr [ebp - 0x2c], 0x40000000 */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(0x40000000u);
    /* 2512D6: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 2512D9: mov dword ptr [ebp - 0x20], 0x2511b7 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(0x2511B7u);
    /* 2512E0: ja 0x2512e9 */
    if (CC_A(fl)) goto L_2512E9;
    /* 2512E2: mov dword ptr [ebp - 0x20], 0x2511a0 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(0x2511A0u);
L_2512E9: ;
    /* 2512E9: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2512EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2512ED: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 2512F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2512F1: call 0x2f7819 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F7819)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2512F6: mov edi, eax */
    edi = eax;
    /* 2512F8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2512FA: jl 0x251305 */
    if (CC_L(fl)) goto L_251305;
    /* 2512FC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2512FE: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251300: call 0x2f5af1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AF1)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_251305: ;
    /* 251305: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_251306: ;
    /* 251306: mov eax, edi */
    eax = edi;
    /* 251308: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 251309: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25130A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 25130B: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
