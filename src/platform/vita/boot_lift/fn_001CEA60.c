/* 0x001CEA60 — elevado automáticamente de 583 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — 6 start the decode at that index (FUN_001CE6A0) -> 7 */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CE8C0(void);
extern void fn_001CED40(void);
extern void fn_001CEE40(void);
extern void fn_001CEED0(void);
extern void fn_001CF0A0(void);
extern void fn_001CF170(void);
extern void fn_001CF330(void);
extern void fn_001CF380(void);
extern void fn_002F5AF1(void);
extern void fn_002F6B10(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CEA60(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4186);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1CEA60: ;
    /* 1CEA60: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEA63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEA64: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEA65: mov ebp, dword ptr [esp + 0x3c] */
    ebp = P_U32((esp + 0x3Cu), 0);
    /* 1CEA69: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEA6A: mov esi, eax */
    esi = eax;
    /* 1CEA6C: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 1CEA6F: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEA72: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEA73: ja 0x1cec9b */
    if (CC_A(fl)) goto L_1CEC9B;
    /* 1CEA79: movzx eax, byte ptr [eax + 0x1cecc8] */
    eax = U8((eax + 0x1CECC8u), 0);
    /* 1CEA80: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEA82: jmp dword ptr [eax*4 + 0x1ceca8] */
    switch (eax) {
    case 0: goto L_1CEA89;
    case 1: goto L_1CEA9D;
    case 2: goto L_1CEB18;
    case 3: goto L_1CEB41;
    case 4: goto L_1CEB53;
    case 5: goto L_1CEC7A;
    case 6: goto L_1CEC8F;
    case 7: goto L_1CEC9B;
    default: goto Lret;
    }
L_1CEA89: ;
    /* 1CEA89: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 1CEA8D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEA8E: mov edi, esi */
    edi = esi;
    /* 1CEA90: call 0x1ce8c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001CE8C0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 1CEA95: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CEA97: je 0x1cec9b */
    if (CC_E(fl)) goto L_1CEC9B;
L_1CEA9D: ;
    /* 1CEA9D: mov edx, dword ptr [esi + 0x24c] */
    edx = U32((esi + 0x24Cu), 0);
    /* 1CEAA3: mov eax, dword ptr [edx + 0x18] */
    eax = U32((edx + 0x18u), 0);
    /* 1CEAA6: imul eax, dword ptr [esp + 0x40] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)P_U32((esp + 0x40u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1CEAAB: mov ecx, dword ptr [esi + 0x254] */
    ecx = U32((esi + 0x254u), 0);
    /* 1CEAB1: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEAB3: mov dword ptr [esi + 0x258], eax */
    U32((esi + 0x258u), 0) = (uint32_t)(eax);
    /* 1CEAB9: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1CEABC: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEABE: jl 0x1ceac6 */
    if (CC_L(fl)) goto L_1CEAC6;
    /* 1CEAC0: lea ebp, [ecx - 0x2800] */
    ebp = (ecx + 0xFFFFD800u);
L_1CEAC6: ;
    /* 1CEAC6: mov edx, dword ptr [esi + 0x250] */
    edx = U32((esi + 0x250u), 0);
    /* 1CEACC: mov ecx, dword ptr [edx + 0x20] */
    ecx = U32((edx + 0x20u), 0);
    /* 1CEACF: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1CEAD2: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEAD4: cmovl ebp, ebx */
    if (CC_L(fl)) { ebp = ebx; }
    /* 1CEAD7: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEAD9: lea eax, [ebp + 0x7ff] */
    eax = (ebp + 0x7FFu);
    /* 1CEADF: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1CEAE0: and edx, 0x7ff */
    edx = lf_logic(&fl, edx & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEAE6: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEAE8: sar eax, 0xb */
    eax = lf_sar(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEAEB: shl eax, 0xb */
    eax = lf_shl(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEAEE: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEAF0: mov dword ptr [esi + 0x22c], ecx */
    U32((esi + 0x22Cu), 0) = (uint32_t)(ecx);
    /* 1CEAF6: mov ecx, dword ptr [esi + 0x244] */
    ecx = U32((esi + 0x244u), 0);
    /* 1CEAFC: mov dword ptr [esi + 0x230], eax */
    U32((esi + 0x230u), 0) = (uint32_t)(eax);
    /* 1CEB02: mov eax, dword ptr [esi + 0x22c] */
    eax = U32((esi + 0x22Cu), 0);
    /* 1CEB08: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 1CEB0A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1CEB0B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEB0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEB0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEB0E: call dword ptr [edi + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edi + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1CEB11: mov dword ptr [esi + 0x24], 5 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x5u);
L_1CEB18: ;
    /* 1CEB18: mov ecx, dword ptr [esi + 0x244] */
    ecx = U32((esi + 0x244u), 0);
    /* 1CEB1E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1CEB20: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x1Cu), 0))(ecx);
    /* 1CEB23: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEB26: je 0x1cec9b */
    if (CC_E(fl)) goto L_1CEC9B;
    /* 1CEB2C: mov dword ptr [esi + 0x24], 6 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x6u);
    /* 1CEB33: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 1CEB36: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* 1CEB39: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1CEB3C: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 1CEB3E: mov byte ptr [esi + 0x2d], bl */
    U8((esi + 0x2Du), 0) = (uint8_t)(LO8(ebx));
L_1CEB41: ;
    /* 1CEB41: call 0x1cf380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CF380)(esi);
    /* 1CEB46: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CEB48: je 0x1cec9b */
    if (CC_E(fl)) goto L_1CEC9B;
    /* 1CEB4E: call 0x1cf0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CF0A0)(esi);
L_1CEB53: ;
    /* 1CEB53: mov eax, dword ptr [esi + 0x260] */
    eax = U32((esi + 0x260u), 0);
    /* 1CEB59: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEB5B: mov dword ptr [esp + 0x12], ecx */
    P_U32((esp + 0x12u), 0) = (uint32_t)(ecx);
    /* 1CEB5F: mov dword ptr [esp + 0x16], ecx */
    P_U32((esp + 0x16u), 0) = (uint32_t)(ecx);
    /* 1CEB63: mov dword ptr [esp + 0x1a], ecx */
    P_U32((esp + 0x1Au), 0) = (uint32_t)(ecx);
    /* 1CEB67: mov word ptr [esp + 0x10], bx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(ebx));
    /* 1CEB6C: mov dword ptr [esp + 0x1e], ecx */
    P_U32((esp + 0x1Eu), 0) = (uint32_t)(ecx);
    /* 1CEB70: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1CEB72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEB73: call dword ptr [edx + 0x24] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((edx + 0x24u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1CEB76: mov eax, dword ptr [esi + 0x260] */
    eax = U32((esi + 0x260u), 0);
    /* 1CEB7C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CEB7E: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 1CEB82: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEB83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEB84: call dword ptr [ecx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CEB87: test byte ptr [esp + 0x44], 2 */
    (void)lf_logic(&fl, P_U8((esp + 0x44u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1CEB8C: je 0x1cec9b */
    if (CC_E(fl)) goto L_1CEC9B;
    /* 1CEB92: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEB94: mov dword ptr [esi + 0x24], 8 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x8u);
    /* 1CEB9B: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 1CEBA0: lea edi, [esi + 0x9c] */
    edi = (esi + 0x9Cu);
    /* 1CEBA6: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1CEBA8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CEBAA: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 1CEBAD: mov dword ptr [esi + 0x234], ebx */
    U32((esi + 0x234u), 0) = (uint32_t)(ebx);
    /* 1CEBB3: call 0x1ced40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CED40)(esi, P_U32(esp, 0));
    esp += 4;
    /* 1CEBB8: mov eax, dword ptr [esi + 0x260] */
    eax = U32((esi + 0x260u), 0);
    /* 1CEBBE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CEBC0: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 1CEBC4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEBC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEBC6: call dword ptr [ecx + 0x28] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx + 0x28u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CEBC9: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1CEBCD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEBCF: mov eax, 0x1f4000 */
    eax = 0x1F4000u;
    /* 1CEBD4: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1CEBD6: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1CEBDA: mov word ptr [esp + 0x10], 1 */
    P_U16((esp + 0x10u), 0) = (uint16_t)(0x1u);
    /* 1CEBE1: mov word ptr [esp + 0x1e], 0x10 */
    P_U16((esp + 0x1Eu), 0) = (uint16_t)(0x10u);
    /* 1CEBE8: mov dword ptr [esi + 0x238], eax */
    U32((esi + 0x238u), 0) = (uint32_t)(eax);
    /* 1CEBEE: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1CEBF2: mov dword ptr [esi + 0x23c], eax */
    U32((esi + 0x23Cu), 0) = (uint32_t)(eax);
    /* 1CEBF8: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1CEBFC: mov word ptr [esp + 0x12], ax */
    P_U16((esp + 0x12u), 0) = (uint16_t)(LO16(eax));
    /* 1CEC01: movzx eax, ax */
    eax = LO16(eax);
    /* 1CEC04: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEC07: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1CEC08: and edx, 7 */
    edx = lf_logic(&fl, edx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEC0B: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEC0D: sar eax, 3 */
    eax = lf_sar(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEC10: movzx edx, ax */
    edx = LO16(eax);
    /* 1CEC13: imul edx, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1CEC16: mov ecx, dword ptr [esi + 0x248] */
    ecx = U32((esi + 0x248u), 0);
    /* 1CEC1C: mov word ptr [esp + 0x1c], ax */
    P_U16((esp + 0x1Cu), 0) = (uint16_t)(LO16(eax));
    /* 1CEC21: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1CEC25: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEC26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEC27: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1CEC2B: call 0x2f6b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F6B10)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CEC30: mov eax, esi */
    eax = esi;
    /* 1CEC32: call 0x1cf330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CF330)(eax);
    /* 1CEC37: push 0x3e000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E000000u;
    /* 1CEC3C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEC3D: push 0x3f353f7d */
    esp -= 4;
    P_U32(esp, 0) = 0x3F353F7Du;
    /* 1CEC42: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1CEC47: call 0x1cf170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001CF170)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1CEC4C: mov edx, dword ptr [esi + 0x248] */
    edx = U32((esi + 0x248u), 0);
    /* 1CEC52: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEC53: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CEC54: call 0x2f5af1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AF1)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CEC59: test byte ptr [esi + 0x28], 8 */
    (void)lf_logic(&fl, U8((esi + 0x28u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1CEC5D: mov byte ptr [esi + 0x2c], bl */
    U8((esi + 0x2Cu), 0) = (uint8_t)(LO8(ebx));
    /* 1CEC60: je 0x1cec73 */
    if (CC_E(fl)) goto L_1CEC73;
    /* 1CEC62: call 0x1cee40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CEE40)(esi);
    /* 1CEC67: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CEC68: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CEC69: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CEC6A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CEC6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CEC6D: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEC70: ret 0xc */
    goto Lret;
L_1CEC73: ;
    /* 1CEC73: mov dword ptr [esi + 0x24], 9 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x9u);
L_1CEC7A: ;
    /* 1CEC7A: mov eax, esi */
    eax = esi;
    /* 1CEC7C: mov dword ptr [esi + 0x4c], ebx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ebx);
    /* 1CEC7F: call 0x1ceed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CEED0)(eax);
    /* 1CEC84: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEC86: jne 0x1cec9b */
    if (CC_NE(fl)) goto L_1CEC9B;
    /* 1CEC88: mov dword ptr [esi + 0x24], 0xa */
    U32((esi + 0x24u), 0) = (uint32_t)(0xAu);
L_1CEC8F: ;
    /* 1CEC8F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CEC90: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CEC91: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CEC92: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CEC94: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CEC95: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CEC98: ret 0xc */
    goto Lret;
L_1CEC9B: ;
    /* 1CEC9B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CEC9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CEC9D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CEC9E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CECA0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CECA1: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CECA4: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
