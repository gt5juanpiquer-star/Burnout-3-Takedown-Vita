/* 0x00221400 — elevado automáticamente de 320 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B93F0(void);
extern void fn_001B9430(void);
extern void fn_00339676(void);
extern void fn_0033968D(void);
extern void fn_00339C69(void);
extern void fn_00339C76(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00221400(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5940);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_221400: ;
    /* 221400: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 221404: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221406: jge 0x22140b */
    if (CC_GE(fl)) goto L_22140B;
    /* 221408: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22140A: ret  */
    goto Lret;
L_22140B: ;
    /* 22140B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22140C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22140D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22140E: push 0x5c */
    esp -= 4;
    P_U32(esp, 0) = 0x5Cu;
    /* 221410: call 0x1b93f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B93F0)(P_U32(esp, 0));
    /* 221415: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 221419: mov ebp, eax */
    ebp = eax;
    /* 22141B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22141D: mov ecx, 0x17 */
    ecx = 0x17u;
    /* 221422: mov edi, ebp */
    edi = ebp;
    /* 221424: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 221426: mov dword ptr [ebp + 8], 0x221370 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x221370u);
    /* 22142D: mov dword ptr [ebp + 0xc], 0x2213d0 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x2213D0u);
    /* 221434: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 221436: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221439: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 22143B: mov ecx, edx */
    ecx = edx;
    /* 22143D: je 0x221456 */
    if (CC_E(fl)) goto L_221456;
    /* 22143F: nop  */
L_221440: ;
    /* 221440: cmp al, 0x2e */
    (void)lf_sub(&fl, LO8(eax), 0x2Eu, 0xFFu, 0x80u);
    /* 221442: je 0x22144c */
    if (CC_E(fl)) goto L_22144C;
    /* 221444: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 221446: jl 0x221456 */
    if (CC_L(fl)) goto L_221456;
    /* 221448: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 22144A: jg 0x221456 */
    if (CC_G(fl)) goto L_221456;
L_22144C: ;
    /* 22144C: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 22144F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 221450: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 221452: jne 0x221440 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_221440; }
    /* 221454: jmp 0x22145b */
    goto L_22145B;
L_221456: ;
    /* 221456: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 221459: jne 0x2214d2 */
    if (CC_NE(fl)) goto L_2214D2;
L_22145B: ;
    /* 22145B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22145D: lea ecx, [ecx] */
    ecx = (ecx);
L_221460: ;
    /* 221460: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221462: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 221464: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221466: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 221468: jl 0x221484 */
    if (CC_L(fl)) goto L_221484;
    /* 22146A: lea ebx, [ebx] */
    ebx = (ebx);
L_221470: ;
    /* 221470: cmp al, 0x39 */
    (void)lf_sub(&fl, LO8(eax), 0x39u, 0xFFu, 0x80u);
    /* 221472: jg 0x221484 */
    if (CC_G(fl)) goto L_221484;
    /* 221474: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 221477: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 22147A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22147B: lea ecx, [eax + ecx*2] */
    ecx = (eax + ecx * 2);
    /* 22147E: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 221480: cmp al, 0x30 */
    (void)lf_sub(&fl, LO8(eax), 0x30u, 0xFFu, 0x80u);
    /* 221482: jge 0x221470 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_221470; }
L_221484: ;
    /* 221484: movsx edi, byte ptr [edx] */
    edi = SX8(U8((edx), 0));
    /* 221487: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221489: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22148C: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 22148F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 221490: and eax, 0x2e */
    eax = lf_logic(&fl, eax & 0x2Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 221493: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221495: jne 0x2214be */
    if (CC_NE(fl)) goto L_2214BE;
    /* 221497: cmp ecx, 0xff */
    (void)lf_sub(&fl, ecx, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22149D: jg 0x2214be */
    if (CC_G(fl)) goto L_2214BE;
    /* 22149F: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 2214A2: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2214A5: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2214A7: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2214A8: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2214A9: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2214AC: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 2214AF: mov dword ptr [ebp], 1 */
    U32((ebp), 0) = (uint32_t)(0x1u);
    /* 2214B6: jl 0x221460 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_221460; }
L_2214B8: ;
    /* 2214B8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2214B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2214BA: mov eax, ebp */
    eax = ebp;
    /* 2214BC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2214BD: ret  */
    goto Lret;
L_2214BE: ;
    /* 2214BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2214BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2214C0: mov dword ptr [ebp], 0xfffffffe */
    U32((ebp), 0) = (uint32_t)(0xFFFFFFFEu);
    /* 2214C7: mov dword ptr [ebp + 4], 0 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x0u);
    /* 2214CE: mov eax, ebp */
    eax = ebp;
    /* 2214D0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2214D1: ret  */
    goto Lret;
L_2214D2: ;
    /* 2214D2: mov eax, dword ptr [0x41d3b0] */
    eax = U32(0x0041D3B0u, 0);
    /* 2214D7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2214D9: je 0x2214eb */
    if (CC_E(fl)) goto L_2214EB;
    /* 2214DB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2214DC: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 2214DF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2214E0: mov dword ptr [ebp], 1 */
    U32((ebp), 0) = (uint32_t)(0x1u);
    /* 2214E7: mov eax, ebp */
    eax = ebp;
    /* 2214E9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2214EA: ret  */
    goto Lret;
L_2214EB: ;
    /* 2214EB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2214EC: lea ebx, [ebp + 0x10] */
    ebx = (ebp + 0x10u);
    /* 2214EF: mov esi, edx */
    esi = edx;
    /* 2214F1: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 2214F6: mov edi, ebx */
    edi = ebx;
    /* 2214F8: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2214FA: mov byte ptr [ebp + 0x4f], 0 */
    U8((ebp + 0x4Fu), 0) = (uint8_t)(0x0u);
    /* 2214FE: call 0x339c69 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C69)();
    /* 221503: lea esi, [ebp + 0x50] */
    esi = (ebp + 0x50u);
    /* 221506: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221507: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221508: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221509: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 22150C: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 221512: call 0x339676 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00339676)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 12;
    /* 221517: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221519: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22151A: je 0x2214b8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2214B8; }
    /* 22151C: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 22151E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 221520: je 0x221528 */
    if (CC_E(fl)) goto L_221528;
    /* 221522: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221523: call 0x33968d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033968D)(P_U32(esp, 0));
L_221528: ;
    /* 221528: mov ecx, dword ptr [ebp + 0x54] */
    ecx = U32((ebp + 0x54u), 0);
    /* 22152B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22152C: call 0x339c76 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00339C76)(P_U32(esp, 0));
    /* 221531: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221532: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 221537: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22153A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22153B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22153C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22153E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22153F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
