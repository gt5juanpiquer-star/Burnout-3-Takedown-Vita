/* 0x0002A860 — elevado automáticamente de 1105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001B870(void);
extern void fn_0001BF70(void);
extern void fn_00062670(void);
extern void fn_000FD280(void);
extern void fn_00102F80(void);
extern void fn_001985F0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0002A860(void)
{
    XB_COV(1422);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_2A860: ;

    /* 2A860: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2A863: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A864: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A865: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A866: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A867: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2A869: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 2A86E: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2A873: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2A878: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 2A87E: mov ebx, dword ptr [0x572d58] */
    ebx = U32(0x00572D58u, 0);
    /* 2A884: mov ecx, 0x73bc50 */
    ecx = 0x73BC50u;
    /* 2A889: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 2A88D: call 0x102f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00102F80)(eax, ecx);
    /* 2A892: mov ecx, dword ptr [0x572da8] */
    ecx = U32(0x00572DA8u, 0);
    /* 2A898: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2A89A: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 2A89E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A89F: push 0x73bc50 */
    esp -= 4;
    P_U32(esp, 0) = 0x73BC50u;
    /* 2A8A4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A8A5: mov ecx, esi */
    ecx = esi;
    /* 2A8A7: call dword ptr [edx + 0xe4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0xE4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2A8AD: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 2A8B1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2A8B3: mov ecx, esi */
    ecx = esi;
    /* 2A8B5: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 2A8B9: call dword ptr [eax + 0xe8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xE8u), 0))(ecx);
    /* 2A8BF: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2A8C1: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A8C3: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 2A8C7: jle 0x2a938 */
    if (CC_LE(fl)) goto L_2A938;
    /* 2A8C9: lea esp, [esp] */
    esp = (esp);
L_2A8D0: ;
    /* 2A8D0: mov eax, dword ptr [ebp*4 + 0x572d38] */
    eax = U32((ebp * 4 + 0x572D38u), 0);
    /* 2A8D7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2A8D9: je 0x2a933 */
    if (CC_E(fl)) goto L_2A933;
    /* 2A8DB: mov edx, dword ptr [0x4a2144] */
    edx = U32(0x004A2144u, 0);
    /* 2A8E1: cmp dx, 0xffff */
    (void)lf_sub(&fl, LO16(edx), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 2A8E6: lea edi, [eax + 0xb88] */
    edi = (eax + 0xB88u);
    /* 2A8EC: mov ecx, 0xe */
    ecx = 0xEu;
    /* 2A8F1: lea esi, [esp + 0x14] */
    esi = (esp + 0x14u);
    /* 2A8F5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2A8F7: jne 0x2a8fb */
    if (CC_NE(fl)) goto L_2A8FB;
    /* 2A8F9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_2A8FB: ;
    /* 2A8FB: mov cl, byte ptr [eax + 0xb78] */
    SET_LO8(ecx, U8((eax + 0xB78u), 0));
    /* 2A901: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 2A904: je 0x2a90f */
    if (CC_E(fl)) goto L_2A90F;
    /* 2A906: and cl, 0xfd */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFDu, 0xFFu, 0x80u));
    /* 2A909: mov byte ptr [eax + 0xb78], cl */
    U8((eax + 0xB78u), 0) = (uint8_t)(LO8(ecx));
L_2A90F: ;
    /* 2A90F: mov cl, byte ptr [eax + 0xb78] */
    SET_LO8(ecx, U8((eax + 0xB78u), 0));
    /* 2A915: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* 2A918: mov byte ptr [eax + 0xb7b], 0xc */
    U8((eax + 0xB7Bu), 0) = (uint8_t)(0xCu);
    /* 2A91F: mov word ptr [eax + 0xb84], dx */
    U16((eax + 0xB84u), 0) = (uint16_t)(LO16(edx));
    /* 2A926: mov byte ptr [eax + 0xb7a], 1 */
    U8((eax + 0xB7Au), 0) = (uint8_t)(0x1u);
    /* 2A92D: mov byte ptr [eax + 0xb78], cl */
    U8((eax + 0xB78u), 0) = (uint8_t)(LO8(ecx));
L_2A933: ;
    /* 2A933: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2A934: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A936: jl 0x2a8d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2A8D0; }
L_2A938: ;
    /* 2A938: push 0x73a580 */
    esp -= 4;
    P_U32(esp, 0) = 0x73A580u;
    /* 2A93D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2A93F: mov edi, 0x73bc50 */
    edi = 0x73BC50u;
    /* 2A944: call 0x1985f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001985F0)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2A949: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A94B: je 0x2a9ea */
    if (CC_E(fl)) goto L_2A9EA;
    /* 2A951: mov bl, byte ptr [0x73bf3c] */
    SET_LO8(ebx, U8(0x0073BF3Cu, 0));
    /* 2A957: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* 2A95D: mov ecx, dword ptr [0x74c608] */
    ecx = U32(0x0074C608u, 0);
    /* 2A963: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 2A966: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2A968: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 2A96A: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 2A96D: mov edi, dword ptr [eax*4 + 0x73a558] */
    edi = U32((eax * 4 + 0x73A558u), 0);
    /* 2A974: add edi, 0x16d0 */
    edi = lf_add(&fl, edi, 0x16D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A97A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2A97C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A97E: jle 0x2a995 */
    if (CC_LE(fl)) goto L_2A995;
    /* 2A980: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
L_2A985: ;
    /* 2A985: cmp esi, dword ptr [ecx] */
    (void)lf_sub(&fl, esi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2A987: je 0x2aa34 */
    if (CC_E(fl)) goto L_2AA34;
    /* 2A98D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2A98E: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A991: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A993: jl 0x2a985 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2A985; }
L_2A995: ;
    /* 2A995: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_2A997: ;
    /* 2A997: mov ecx, dword ptr [0x73bce8] */
    ecx = U32(0x0073BCE8u, 0);
    /* 2A99D: mov eax, dword ptr [edi + 0x98] */
    eax = U32((edi + 0x98u), 0);
    /* 2A9A3: mov ebp, dword ptr [esi + 0x44] */
    ebp = U32((esi + 0x44u), 0);
    /* 2A9A6: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 2A9AC: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A9AE: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2A9B0: mov dword ptr [esi + 0x44], ebp */
    U32((esi + 0x44u), 0) = (uint32_t)(ebp);
    /* 2A9B3: mov ebp, ecx */
    ebp = ecx;
    /* 2A9B5: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 2A9BB: mov edx, dword ptr [edi + 0x98] */
    edx = U32((edi + 0x98u), 0);
    /* 2A9C1: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2A9C3: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A9C5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A9C6: call dword ptr [eax + 0xec] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0xECu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2A9CC: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2A9D1: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 2A9D7: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2A9D9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A9DA: call dword ptr [edx + 0xec] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xECu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2A9E0: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 2A9E3: mov ecx, edi */
    ecx = edi;
    /* 2A9E5: call 0x102f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00102F80)(eax, ecx);
L_2A9EA: ;
    /* 2A9EA: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2A9EF: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 2A9F5: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2A9F7: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 2A9FD: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AA00: jne 0x2abd2 */
    if (CC_NE(fl)) goto L_2ABD2;
    /* 2AA06: mov eax, dword ptr [0x74c608] */
    eax = U32(0x0074C608u, 0);
    /* 2AA0B: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 2AA0E: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* 2AA14: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2AA16: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AA18: jle 0x2abd2 */
    if (CC_LE(fl)) goto L_2ABD2;
    /* 2AA1E: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
L_2AA23: ;
    /* 2AA23: cmp esi, dword ptr [ecx] */
    (void)lf_sub(&fl, esi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2AA25: je 0x2aa45 */
    if (CC_E(fl)) goto L_2AA45;
    /* 2AA27: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2AA28: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AA2B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AA2D: jl 0x2aa23 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2AA23; }
    /* 2AA2F: jmp 0x2abd2 */
    goto L_2ABD2;
L_2AA34: ;
    /* 2AA34: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 2AA37: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AA3A: add esi, 0x5a3530 */
    esi = lf_add(&fl, esi, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AA40: jmp 0x2a997 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2A997; }
L_2AA45: ;
    /* 2AA45: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 2AA48: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AA4B: add ecx, 0x5a3530 */
    ecx = lf_add(&fl, ecx, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AA51: je 0x2abd2 */
    if (CC_E(fl)) goto L_2ABD2;
    /* 2AA57: mov al, byte ptr [0x73bce4] */
    SET_LO8(eax, U8(0x0073BCE4u, 0));
    /* 2AA5C: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2AA5E: mov dl, byte ptr [ecx + 0x3c] */
    SET_LO8(edx, U8((ecx + 0x3Cu), 0));
    /* 2AA61: je 0x2aa6a */
    if (CC_E(fl)) goto L_2AA6A;
    /* 2AA63: mov eax, 4 */
    eax = 0x4u;
    /* 2AA68: jmp 0x2aac0 */
    goto L_2AAC0;
L_2AA6A: ;
    /* 2AA6A: mov bl, byte ptr [0x73a50a] */
    SET_LO8(ebx, U8(0x0073A50Au, 0));
    /* 2AA70: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 2AA72: je 0x2aaa7 */
    if (CC_E(fl)) goto L_2AAA7;
    /* 2AA74: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 2AA77: je 0x2aa80 */
    if (CC_E(fl)) goto L_2AA80;
    /* 2AA79: mov eax, 4 */
    eax = 0x4u;
    /* 2AA7E: jmp 0x2aac0 */
    goto L_2AAC0;
L_2AA80: ;
    /* 2AA80: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 2AA82: je 0x2aa90 */
    if (CC_E(fl)) goto L_2AA90;
    /* 2AA84: test dl, 4 */
    (void)lf_logic(&fl, LO8(edx) & 0x4u, 0xFFu, 0x80u);
    /* 2AA87: je 0x2aa90 */
    if (CC_E(fl)) goto L_2AA90;
    /* 2AA89: mov eax, 6 */
    eax = 0x6u;
    /* 2AA8E: jmp 0x2aac0 */
    goto L_2AAC0;
L_2AA90: ;
    /* 2AA90: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 2AA92: je 0x2aaa0 */
    if (CC_E(fl)) goto L_2AAA0;
    /* 2AA94: test dl, 2 */
    (void)lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u);
    /* 2AA97: je 0x2aaa0 */
    if (CC_E(fl)) goto L_2AAA0;
    /* 2AA99: mov eax, 5 */
    eax = 0x5u;
    /* 2AA9E: jmp 0x2aac0 */
    goto L_2AAC0;
L_2AAA0: ;
    /* 2AAA0: mov eax, 9 */
    eax = 0x9u;
    /* 2AAA5: jmp 0x2aac0 */
    goto L_2AAC0;
L_2AAA7: ;
    /* 2AAA7: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 2AAA9: je 0x2aab2 */
    if (CC_E(fl)) goto L_2AAB2;
    /* 2AAAB: mov eax, 6 */
    eax = 0x6u;
    /* 2AAB0: jmp 0x2aac0 */
    goto L_2AAC0;
L_2AAB2: ;
    /* 2AAB2: and al, 2 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u));
    /* 2AAB4: sub al, 2 */
    SET_LO8(eax, lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u));
    /* 2AAB6: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 2AAB8: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2AABA: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AABD: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
L_2AAC0: ;
    /* 2AAC0: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AAC3: je 0x2aae9 */
    if (CC_E(fl)) goto L_2AAE9;
    /* 2AAC5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2AAC6: je 0x2aadf */
    if (CC_E(fl)) goto L_2AADF;
    /* 2AAC8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2AAC9: je 0x2aad5 */
    if (CC_E(fl)) goto L_2AAD5;
    /* 2AACB: mov eax, 1 */
    eax = 0x1u;
    /* 2AAD0: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 2AAD3: jmp 0x2aaf1 */
    goto L_2AAF1;
L_2AAD5: ;
    /* 2AAD5: mov eax, 4 */
    eax = 0x4u;
    /* 2AADA: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 2AADD: jmp 0x2aaf1 */
    goto L_2AAF1;
L_2AADF: ;
    /* 2AADF: mov eax, 2 */
    eax = 0x2u;
    /* 2AAE4: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 2AAE7: jmp 0x2aaf1 */
    goto L_2AAF1;
L_2AAE9: ;
    /* 2AAE9: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 2AAEE: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
L_2AAF1: ;
    /* 2AAF1: mov edx, dword ptr [0x73bce0] */
    edx = U32(0x0073BCE0u, 0);
    /* 2AAF7: mov esi, dword ptr [0x73bcd4] */
    esi = U32(0x0073BCD4u, 0);
    /* 2AAFD: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2AB05: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2AB0D: movss xmm2, dword ptr [0x3b1a50] */
    xm2.u[0] = U32(0x003B1A50u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 2AB15: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2AB17: cmp eax, -2 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2AB1A: mov dword ptr [0x73bcdc], eax */
    U32(0x0073BCDCu, 0) = (uint32_t)(eax);
    /* 2AB1F: je 0x2ab3f */
    if (CC_E(fl)) goto L_2AB3F;
    /* 2AB21: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AB24: je 0x2ab35 */
    if (CC_E(fl)) goto L_2AB35;
    /* 2AB26: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AB29: jne 0x2ab4b */
    if (CC_NE(fl)) goto L_2AB4B;
    /* 2AB2B: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* 2AB2F: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 2AB33: jmp 0x2ab47 */
    goto L_2AB47;
L_2AB35: ;
    /* 2AB35: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* 2AB39: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 2AB3D: jmp 0x2ab47 */
    goto L_2AB47;
L_2AB3F: ;
    /* 2AB3F: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* 2AB43: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
L_2AB47: ;
    /* 2AB47: cvttss2si edx, xmm3 */
    edx = (uint32_t)x86_cvtt(xm3.f[0]);
L_2AB4B: ;
    /* 2AB4B: mov esi, dword ptr [0x73a01c] */
    esi = U32(0x0073A01Cu, 0);
    /* 2AB51: mov eax, dword ptr [ecx + 0x38] */
    eax = U32((ecx + 0x38u), 0);
    /* 2AB54: mov ebx, dword ptr [ecx + 0x2c] */
    ebx = U32((ecx + 0x2Cu), 0);
    /* 2AB57: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2AB5A: cmovne edx, esi */
    if (CC_NE(fl)) { edx = esi; }
    /* 2AB5D: mov dword ptr [0x73bce8], edx */
    U32(0x0073BCE8u, 0) = (uint32_t)(edx);
    /* 2AB63: mov edx, dword ptr [ecx + 0x34] */
    edx = U32((ecx + 0x34u), 0);
    /* 2AB66: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AB68: cmp edx, -2 */
    (void)lf_sub(&fl, edx, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2AB6B: je 0x2ab8f */
    if (CC_E(fl)) goto L_2AB8F;
    /* 2AB6D: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AB70: je 0x2ab81 */
    if (CC_E(fl)) goto L_2AB81;
    /* 2AB72: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AB75: jne 0x2ab9b */
    if (CC_NE(fl)) goto L_2AB9B;
    /* 2AB77: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 2AB7B: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 2AB7F: jmp 0x2ab97 */
    goto L_2AB97;
L_2AB81: ;
    /* 2AB81: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 2AB85: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 2AB89: cvttss2si eax, xmm1 */
    eax = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 2AB8D: jmp 0x2ab9b */
    goto L_2AB9B;
L_2AB8F: ;
    /* 2AB8F: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 2AB93: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
L_2AB97: ;
    /* 2AB97: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
L_2AB9B: ;
    /* 2AB9B: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2AB9E: cmovne eax, esi */
    if (CC_NE(fl)) { eax = esi; }
    /* 2ABA1: mov dword ptr [ecx + 0x40], eax */
    U32((ecx + 0x40u), 0) = (uint32_t)(eax);
    /* 2ABA4: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 2ABAA: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 2ABB0: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2ABB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2ABB3: call dword ptr [edx + 0xec] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xECu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2ABB9: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2ABBE: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 2ABC4: mov eax, dword ptr [0x73bce8] */
    eax = U32(0x0073BCE8u, 0);
    /* 2ABC9: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2ABCB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2ABCC: call dword ptr [edx + 0xec] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xECu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_2ABD2: ;
    /* 2ABD2: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 2ABD8: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 2ABDE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2ABE0: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 2ABE6: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2ABE9: je 0x2ac07 */
    if (CC_E(fl)) goto L_2AC07;
    /* 2ABEB: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2ABF0: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 2ABF6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2ABF8: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 2ABFE: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AC01: jne 0x2aca7 */
    if (CC_NE(fl)) goto L_2ACA7;
L_2AC07: ;
    /* 2AC07: mov eax, dword ptr [0x74c608] */
    eax = U32(0x0074C608u, 0);
    /* 2AC0C: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 2AC0F: mov edx, dword ptr [0x5a37b0] */
    edx = U32(0x005A37B0u, 0);
    /* 2AC15: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2AC17: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AC19: jle 0x2aca7 */
    if (CC_LE(fl)) goto L_2ACA7;
    /* 2AC1F: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
L_2AC24: ;
    /* 2AC24: cmp esi, dword ptr [ecx] */
    (void)lf_sub(&fl, esi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2AC26: je 0x2ac3a */
    if (CC_E(fl)) goto L_2AC3A;
    /* 2AC28: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2AC29: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AC2C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2AC2E: jl 0x2ac24 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2AC24; }
    /* 2AC30: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2AC31: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2AC32: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2AC33: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2AC35: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2AC36: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2AC39: ret  */
    goto Lret;
L_2AC3A: ;
    /* 2AC3A: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 2AC3D: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AC40: add esi, 0x5a3530 */
    esi = lf_add(&fl, esi, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AC46: je 0x2aca7 */
    if (CC_E(fl)) goto L_2ACA7;
    /* 2AC48: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2AC4D: mov ebp, dword ptr [eax + 8] */
    ebp = U32((eax + 0x8u), 0);
    /* 2AC50: mov ebx, dword ptr [eax + 0xc] */
    ebx = U32((eax + 0xCu), 0);
    /* 2AC53: mov eax, dword ptr [eax + 0x1b8] */
    eax = U32((eax + 0x1B8u), 0);
    /* 2AC59: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2AC5B: mov ecx, eax */
    ecx = eax;
    /* 2AC5D: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 2AC63: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AC66: jne 0x2ac73 */
    if (CC_NE(fl)) goto L_2AC73;
    /* 2AC68: mov edi, dword ptr [esi + 0x40] */
    edi = U32((esi + 0x40u), 0);
    /* 2AC6B: add edi, dword ptr [0x73bce8] */
    edi = lf_add(&fl, edi, U32(0x0073BCE8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2AC71: jmp 0x2ac79 */
    goto L_2AC79;
L_2AC73: ;
    /* 2AC73: mov edi, dword ptr [0x73bce8] */
    edi = U32(0x0073BCE8u, 0);
L_2AC79: ;
    /* 2AC79: mov al, byte ptr [0x4643d4] */
    SET_LO8(eax, U8(0x004643D4u, 0));
    /* 2AC7E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2AC80: je 0x2aca7 */
    if (CC_E(fl)) goto L_2ACA7;
    /* 2AC82: mov esi, dword ptr [0x44d37c] */
    esi = U32(0x0044D37Cu, 0);
    /* 2AC88: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2AC89: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2AC8A: mov byte ptr [0x4643d4], 0 */
    U8(0x004643D4u, 0) = (uint8_t)(0x0u);
    /* 2AC91: call 0x1b870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0001B870)(esi, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2AC96: mov eax, esi */
    eax = esi;
    /* 2AC98: call 0x1bf70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0001BF70)(eax);
    /* 2AC9D: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* 2ACA2: call 0x62670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00062670)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_2ACA7: ;
    /* 2ACA7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2ACA8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2ACA9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2ACAA: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2ACAC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2ACAD: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2ACB0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
