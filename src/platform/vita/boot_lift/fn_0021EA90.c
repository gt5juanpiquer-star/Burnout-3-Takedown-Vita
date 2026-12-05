/* 0x0021EA90 — elevado automáticamente de 465 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_002141A0(void);
extern void fn_002143F0(void);
extern void fn_0021C530(void);
extern void fn_0021DD10(void);
extern void fn_0021DDA0(void);
extern void fn_00222430(void);
extern void fn_00243E80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021EA90(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(5908);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(768), esp;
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
    esp = lf_base + 768 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_21EA90: ;
    /* 21EA90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA91: mov ebp, esp */
    ebp = esp;
    /* 21EA93: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EA96: sub esp, 0x20c */
    esp = lf_sub(&fl, esp, 0x20Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21EA9C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA9E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EA9F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21EAA1: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21EAA6: mov ecx, 0x42 */
    ecx = 0x42u;
    /* 21EAAB: lea edi, [esp + 0x14] */
    edi = (esp + 0x14u);
    /* 21EAAF: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 21EAB1: mov edi, dword ptr [ebp + 0x20] */
    edi = U32((ebp + 0x20u), 0);
    /* 21EAB4: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 21EAB9: lea eax, [esp + 0x120] */
    eax = (esp + 0x120u);
    /* 21EAC0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EAC1: push 0x36fbb4 */
    esp -= 4;
    P_U32(esp, 0) = 0x36FBB4u;
    /* 21EAC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EAC7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21EAC9: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21EACE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EAD1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EAD2: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21EAD7: lea ecx, [esp + 0x128] */
    ecx = (esp + 0x128u);
    /* 21EADE: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21EAE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EAE1: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21EAE6: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EAE9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21EAEB: je 0x21eaf0 */
    if (CC_E(fl)) goto L_21EAF0;
    /* 21EAED: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21EAF0: ;
    /* 21EAF0: lea edx, [esp + 0x118] */
    edx = (esp + 0x118u);
    /* 21EAF7: push 0x2f */
    esp -= 4;
    P_U32(esp, 0) = 0x2Fu;
    /* 21EAF9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EAFA: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21EAFF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EB02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21EB04: je 0x21eb09 */
    if (CC_E(fl)) goto L_21EB09;
    /* 21EB06: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21EB09: ;
    /* 21EB09: lea eax, [esp + 0x118] */
    eax = (esp + 0x118u);
    /* 21EB10: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 21EB12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EB13: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21EB18: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EB1B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21EB1D: je 0x21eb22 */
    if (CC_E(fl)) goto L_21EB22;
    /* 21EB1F: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_21EB22: ;
    /* 21EB22: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_21EB24: ;
    /* 21EB24: mov cl, byte ptr [esp + eax + 0x118] */
    SET_LO8(ecx, U8((esp + eax + 0x118u), 0));
    /* 21EB2B: mov byte ptr [esp + eax + 0x10], cl */
    U8((esp + eax + 0x10u), 0) = (uint8_t)(LO8(ecx));
    /* 21EB2F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21EB30: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21EB32: jne 0x21eb24 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21EB24; }
    /* 21EB34: push 0x35c23c */
    esp -= 4;
    P_U32(esp, 0) = 0x35C23Cu;
    /* 21EB39: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 21EB3E: lea ecx, [esp + 0x120] */
    ecx = (esp + 0x120u);
    /* 21EB45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EB46: push 0x370850 */
    esp -= 4;
    P_U32(esp, 0) = 0x370850u;
    /* 21EB4B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EB4C: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21EB51: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EB54: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EB55: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21EB5A: mov bl, byte ptr [esp + 0x128] */
    SET_LO8(ebx, P_U8((esp + 0x128u), 0));
    /* 21EB61: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EB64: cmp bl, 0x44 */
    (void)lf_sub(&fl, LO8(ebx), 0x44u, 0xFFu, 0x80u);
    /* 21EB67: jne 0x21eb88 */
    if (CC_NE(fl)) goto L_21EB88;
    /* 21EB69: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 21EB6C: push 0xc0004 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0004u;
    /* 21EB71: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 21EB75: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EB76: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EB77: call 0x21dda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021DDA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21EB7C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21EB7F: mov eax, esi */
    eax = esi;
    /* 21EB81: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21EB82: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21EB83: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21EB84: mov esp, ebp */
    esp = ebp;
    /* 21EB86: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21EB87: ret  */
    goto Lret;
L_21EB88: ;
    /* 21EB88: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21EB8A: push 0x3b1804 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1804u;
    /* 21EB8F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EB90: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21EB95: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EB98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EB99: call 0x2141a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002141A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21EB9E: mov edx, dword ptr [esp + 0x110] */
    edx = P_U32((esp + 0x110u), 0);
    /* 21EBA5: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 21EBA8: mov ecx, eax */
    ecx = eax;
    /* 21EBAA: and ecx, 0x100000 */
    ecx = lf_logic(&fl, ecx & 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EBB0: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EBB3: and eax, 0xc0000 */
    eax = lf_logic(&fl, eax & 0xC0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EBB8: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21EBBA: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21EBBC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EBBF: cmp bl, 0x58 */
    (void)lf_sub(&fl, LO8(ebx), 0x58u, 0xFFu, 0x80u);
    /* 21EBC2: mov dword ptr [esp + 0x108], edx */
    P_U32((esp + 0x108u), 0) = (uint32_t)(edx);
    /* 21EBC9: je 0x21ebd0 */
    if (CC_E(fl)) goto L_21EBD0;
    /* 21EBCB: cmp bl, 0x41 */
    (void)lf_sub(&fl, LO8(ebx), 0x41u, 0xFFu, 0x80u);
    /* 21EBCE: jne 0x21ec41 */
    if (CC_NE(fl)) goto L_21EC41;
L_21EBD0: ;
    /* 21EBD0: mov eax, dword ptr [edi + 0x8c4] */
    eax = U32((edi + 0x8C4u), 0);
    /* 21EBD6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21EBD8: je 0x21ec41 */
    if (CC_E(fl)) goto L_21EC41;
    /* 21EBDA: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 21EBDE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EBDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EBE0: call 0x222430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222430)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21EBE5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EBE8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21EBEA: je 0x21ec41 */
    if (CC_E(fl)) goto L_21EC41;
    /* 21EBEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EBED: mov eax, dword ptr [edi + 0x8c8] */
    eax = U32((edi + 0x8C8u), 0);
    /* 21EBF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EBF4: call 0x21c530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C530)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21EBF9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EBFC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21EBFE: je 0x21ec41 */
    if (CC_E(fl)) goto L_21EC41;
    /* 21EC00: mov ecx, dword ptr [eax + 0xf8] */
    ecx = U32((eax + 0xF8u), 0);
    /* 21EC06: test ecx, 0x80000 */
    (void)lf_logic(&fl, ecx & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EC0C: mov edx, dword ptr [esp + 0x108] */
    edx = P_U32((esp + 0x108u), 0);
    /* 21EC13: jbe 0x21ec1d */
    if (CC_BE(fl)) goto L_21EC1D;
    /* 21EC15: test edx, 0x80000 */
    (void)lf_logic(&fl, edx & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EC1B: je 0x21ec2d */
    if (CC_E(fl)) goto L_21EC2D;
L_21EC1D: ;
    /* 21EC1D: test ecx, 0x40000 */
    (void)lf_logic(&fl, ecx & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EC23: jbe 0x21ec41 */
    if (CC_BE(fl)) goto L_21EC41;
    /* 21EC25: test edx, 0x40000 */
    (void)lf_logic(&fl, edx & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EC2B: jne 0x21ec41 */
    if (CC_NE(fl)) goto L_21EC41;
L_21EC2D: ;
    /* 21EC2D: or edx, 4 */
    edx = lf_logic(&fl, edx | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EC30: mov dword ptr [esp + 0x108], edx */
    P_U32((esp + 0x108u), 0) = (uint32_t)(edx);
    /* 21EC37: and dword ptr [eax + 0xf8], 0xfff3ffff */
    U32((eax + 0xF8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xF8u), 0) & 0xFFF3FFFFu, 0xFFFFFFFFu, 0x80000000u));
L_21EC41: ;
    /* 21EC41: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 21EC45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EC46: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EC47: call 0x21dd10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021DD10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21EC4C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EC4F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21EC51: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 21EC56: je 0x21ec5a */
    if (CC_E(fl)) goto L_21EC5A;
    /* 21EC58: mov eax, esi */
    eax = esi;
L_21EC5A: ;
    /* 21EC5A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21EC5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21EC5C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21EC5D: mov esp, ebp */
    esp = ebp;
    /* 21EC5F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21EC60: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
