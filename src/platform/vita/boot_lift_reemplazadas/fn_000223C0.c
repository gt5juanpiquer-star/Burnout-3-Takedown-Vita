/* 0x000223C0 — elevado automáticamente de 576 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018620(void);
extern void fn_00021CE0(void);
extern void fn_001B45D0(void);
extern void fn_001B4B90(void);
extern void fn_001B4D60(void);
extern void fn_001B4DD0(void);
extern void fn_001B5090(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000223C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(1280);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 60;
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
L_223C0: ;
    /* 223C0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 223C4: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 223C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223C8: mov esi, ecx */
    esi = ecx;
    /* 223CA: je 0x225c2 */
    if (CC_E(fl)) goto L_225C2;
    /* 223D0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223D1: jne 0x224a4 */
    if (CC_NE(fl)) goto L_224A4;
    /* 223D7: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 223DA: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 223DD: ja 0x224a4 */
    if (CC_A(fl)) goto L_224A4;
    /* 223E3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223E4: jmp dword ptr [eax*4 + 0x22600] */
    switch (eax) {
    case 0: goto L_223EB;
    case 1: goto L_22409;
    case 2: goto L_224A8;
    case 3: goto L_2250A;
    case 4: goto L_22547;
    default: goto Lret;
    }
L_223EB: ;
    /* 223EB: mov eax, dword ptr [0x44cec8] */
    eax = U32(0x0044CEC8u, 0);
    /* 223F0: mov ecx, dword ptr [0x44cec4] */
    ecx = U32(0x0044CEC4u, 0);
    /* 223F6: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 223F9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 223FB: mov dword ptr [0x44cec8], eax */
    U32(0x0044CEC8u, 0) = (uint32_t)(eax);
    /* 22400: jae 0x22451 */
    if (CC_AE(fl)) goto L_22451;
    /* 22402: mov dword ptr [esi + 0x1c], 1 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x1u);
L_22409: ;
    /* 22409: mov eax, dword ptr [0x4d237c] */
    eax = U32(0x004D237Cu, 0);
    /* 2240E: mov dword ptr [eax + 0x134], 0 */
    U32((eax + 0x134u), 0) = (uint32_t)(0x0u);
    /* 22418: mov edx, dword ptr [0x44cec8] */
    edx = U32(0x0044CEC8u, 0);
    /* 2241E: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 22421: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22423: mov edi, 2 */
    edi = 0x2u;
    /* 22428: jne 0x22474 */
    if (CC_NE(fl)) goto L_22474;
    /* 2242A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2242C: mov eax, edx */
    eax = edx;
    /* 2242E: call 0x21ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00021CE0)(eax);
    /* 22433: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22434: push 0x4d1780 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D1780u;
    /* 22439: call 0x1b4b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4B90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2243E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22440: jne 0x2246b */
    if (CC_NE(fl)) goto L_2246B;
    /* 22442: mov ecx, dword ptr [0x44cec8] */
    ecx = U32(0x0044CEC8u, 0);
    /* 22448: mov dword ptr [ecx + 0x10], 1 */
    U32((ecx + 0x10u), 0) = (uint32_t)(0x1u);
    /* 2244F: jmp 0x2246e */
    goto L_2246E;
L_22451: ;
    /* 22451: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 22453: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 22455: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 2245A: mov dword ptr [esi + 0x1c], 6 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x6u);
    /* 22461: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 22466: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22467: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22468: ret 0x10 */
    goto Lret;
L_2246B: ;
    /* 2246B: mov dword ptr [esi + 0x1c], edi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edi);
L_2246E: ;
    /* 2246E: mov edx, dword ptr [0x44cec8] */
    edx = U32(0x0044CEC8u, 0);
L_22474: ;
    /* 22474: cmp dword ptr [edx + 0x10], edi */
    (void)lf_sub(&fl, U32((edx + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22477: jne 0x22495 */
    if (CC_NE(fl)) goto L_22495;
    /* 22479: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 2247C: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 2247F: mov edx, ecx */
    edx = ecx;
    /* 22481: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22484: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22486: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 22488: mov ecx, edx */
    ecx = edx;
    /* 2248A: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2248D: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2248F: mov edx, dword ptr [0x44cec8] */
    edx = U32(0x0044CEC8u, 0);
L_22495: ;
    /* 22495: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 22498: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2249A: je 0x224a3 */
    if (CC_E(fl)) goto L_224A3;
L_2249C: ;
    /* 2249C: mov dword ptr [esi + 0x1c], 0 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x0u);
L_224A3: ;
    /* 224A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_224A4: ;
    /* 224A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224A5: ret 0x10 */
    goto Lret;
L_224A8: ;
    /* 224A8: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 224AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224AD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224AF: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 224B4: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 224B9: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 224BC: je 0x224a3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_224A3; }
    /* 224BE: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 224C1: jne 0x224dd */
    if (CC_NE(fl)) goto L_224DD;
L_224C3: ;
    /* 224C3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 224C5: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 224C7: mov ecx, 0x3f9f70 */
    ecx = 0x3F9F70u;
    /* 224CC: call 0x1b45d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B45D0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 224D1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224D2: mov dword ptr [esi + 0x1c], 5 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x5u);
    /* 224D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224DA: ret 0x10 */
    goto Lret;
L_224DD: ;
    /* 224DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224DF: jne 0x224a3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_224A3; }
    /* 224E1: mov eax, dword ptr [0x44cec8] */
    eax = U32(0x0044CEC8u, 0);
    /* 224E6: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 224E9: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 224EC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224ED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224EE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 224F0: mov eax, 0x4d1780 */
    eax = 0x4D1780u;
    /* 224F5: call 0x1b4dd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B4DD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 224FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224FC: je 0x224c3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_224C3; }
    /* 224FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224FF: mov dword ptr [esi + 0x1c], 3 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x3u);
    /* 22506: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22507: ret 0x10 */
    goto Lret;
L_2250A: ;
    /* 2250A: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 2250E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2250F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22511: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 22516: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 2251B: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2251E: je 0x224a3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_224A3; }
    /* 22520: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 22523: je 0x224c3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_224C3; }
    /* 22525: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22527: jne 0x224a3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_224A3; }
    /* 2252D: mov eax, 0x4d1780 */
    eax = 0x4D1780u;
    /* 22532: call 0x1b4d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B4D60)(eax);
    /* 22537: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22539: je 0x224c3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_224C3; }
    /* 2253B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2253C: mov dword ptr [esi + 0x1c], 4 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x4u);
    /* 22543: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22544: ret 0x10 */
    goto Lret;
L_22547: ;
    /* 22547: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 2254B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2254C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2254E: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 22553: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 22558: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2255B: je 0x224a3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_224A3; }
    /* 22561: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 22564: je 0x224c3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_224C3; }
    /* 2256A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2256C: jne 0x224a3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_224A3; }
    /* 22572: mov edx, dword ptr [0x44cec8] */
    edx = U32(0x0044CEC8u, 0);
    /* 22578: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 2257B: mov ecx, 0x421048 */
    ecx = 0x421048u;
    /* 22580: call 0x18620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018620)(eax, ecx);
    /* 22585: mov edi, 2 */
    edi = 0x2u;
    /* 2258A: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2258C: jne 0x2249c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2249C; }
    /* 22592: mov eax, dword ptr [0x44cec8] */
    eax = U32(0x0044CEC8u, 0);
    /* 22597: mov dword ptr [eax + 0x10], edi */
    U32((eax + 0x10u), 0) = (uint32_t)(edi);
    /* 2259A: mov edx, dword ptr [0x44cec8] */
    edx = U32(0x0044CEC8u, 0);
    /* 225A0: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 225A3: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 225A6: mov edx, ecx */
    edx = ecx;
    /* 225A8: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 225AB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225AD: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 225AF: mov ecx, edx */
    ecx = edx;
    /* 225B1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 225B4: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 225B6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 225B7: mov dword ptr [esi + 0x1c], 0 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 225BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 225BF: ret 0x10 */
    goto Lret;
L_225C2: ;
    /* 225C2: mov eax, dword ptr [0x4d1780] */
    eax = U32(0x004D1780u, 0);
    /* 225C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 225C9: je 0x225e1 */
    if (CC_E(fl)) goto L_225E1;
    /* 225CB: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 225CE: je 0x225e1 */
    if (CC_E(fl)) goto L_225E1;
    /* 225D0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 225D2: mov eax, 1 */
    eax = 0x1u;
    /* 225D7: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 225DC: call 0x1b5090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_001B5090)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
L_225E1: ;
    /* 225E1: mov dword ptr [0x44cec4], 0x44ceb0 */
    U32(0x0044CEC4u, 0) = (uint32_t)(0x44CEB0u);
    /* 225EB: mov dword ptr [0x44cec8], 0x44ce74 */
    U32(0x0044CEC8u, 0) = (uint32_t)(0x44CE74u);
    /* 225F5: mov dword ptr [esi + 0x1c], 1 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 225FC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 225FD: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
