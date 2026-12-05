/* 0x00331CA7 — elevado automáticamente de 1009 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244650(void);
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_0031E88D(void);
extern void fn_00326787(void);
extern void fn_00326D2E(void);
extern void fn_00330518(void);
extern void fn_00330D5C(void);
extern void fn_00330EBA(void);
extern void fn_00331403(void);
extern void fn_00331AEF(void);
extern void fn_00331B13(void);
extern void fn_00331BDA(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00331CA7(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7945);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_331CA7: ;
    /* 331CA7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331CA8: mov ebp, esp */
    ebp = esp;
    /* 331CAA: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 331CAD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 331CAF: cmp dword ptr [ecx + 0x157c], edx */
    (void)lf_sub(&fl, U32((ecx + 0x157Cu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 331CB5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331CB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331CB7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331CB8: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 331CBB: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* 331CBE: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* 331CC1: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 331CC4: je 0x331ce7 */
    if (CC_E(fl)) goto L_331CE7;
    /* 331CC6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 331CC8: lea eax, [ecx + 0x14fc] */
    eax = (ecx + 0x14FCu);
L_331CCE: ;
    /* 331CCE: cmp dword ptr [eax], edx */
    (void)lf_sub(&fl, U32((eax), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 331CD0: jne 0x331cdb */
    if (CC_NE(fl)) goto L_331CDB;
    /* 331CD2: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 331CD3: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 331CD6: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 331CD9: jb 0x331cce */
    if (CC_B(fl)) { XB_PUNTO(); goto L_331CCE; }
L_331CDB: ;
    /* 331CDB: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 331CDE: jb 0x331ce7 */
    if (CC_B(fl)) goto L_331CE7;
    /* 331CE0: mov dword ptr [ebp - 0x18], 1 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x1u);
L_331CE7: ;
    /* 331CE7: lea ebx, [ecx + 0x13b4] */
    ebx = (ecx + 0x13B4u);
    /* 331CED: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 331CF0: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
L_331CF3: ;
    /* 331CF3: mov esi, dword ptr [ebx + 0x2c] */
    esi = U32((ebx + 0x2Cu), 0);
    /* 331CF6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 331CF8: je 0x331f24 */
    if (CC_E(fl)) goto L_331F24;
    /* 331CFE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 331D00: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 331D02: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 331D03: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331D05: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 331D08: je 0x331d97 */
    if (CC_E(fl)) goto L_331D97;
    /* 331D0E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331D11: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331D12: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 331D17: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331D19: je 0x331d94 */
    if (CC_E(fl)) goto L_331D94;
    /* 331D1B: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331D1D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331D20: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 331D25: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 331D28: jmp 0x331d79 */
    goto L_331D79;
L_331D2A: ;
    /* 331D2A: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 331D2D: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 331D30: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 331D32: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 331D34: lea edx, [edi + 0x1c] */
    edx = (edi + 0x1Cu);
    /* 331D37: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331D38: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 331D3B: push dword ptr [edi + 8] */
    { uint32_t lf_v = U32((edi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331D3E: lea eax, [edi + 0x17c] */
    eax = (edi + 0x17Cu);
    /* 331D44: push 0x7530 */
    esp -= 4;
    P_U32(esp, 0) = 0x7530u;
    /* 331D49: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 331D4B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331D4C: lea ecx, [eax + 0x30] */
    ecx = (eax + 0x30u);
    /* 331D4F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331D51: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331D52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331D53: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 331D58: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331D59: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331D5C: push 0x77388c */
    esp -= 4;
    P_U32(esp, 0) = 0x77388Cu;
    /* 331D61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331D62: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 331D64: call 0x326787 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00326787)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 331D69: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331D6B: jge 0x331d81 */
    if (CC_GE(fl)) goto L_331D81;
    /* 331D6D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331D70: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331D71: call 0x330518 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00330518)(ecx, P_U32(esp, 0)); esp += 4;
    /* 331D76: or dword ptr [ebx], 0x40 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
L_331D79: ;
    /* 331D79: cmp dword ptr [esi + 4], 0 */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 331D7D: jne 0x331d2a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_331D2A; }
    /* 331D7F: jmp 0x331d97 */
    goto L_331D97;
L_331D81: ;
    /* 331D81: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331D83: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 331D84: mov dword ptr [edi + 0x16c], eax */
    U32((edi + 0x16Cu), 0) = (uint32_t)(eax);
    /* 331D8A: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* 331D8D: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 331D8F: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 331D92: jmp 0x331d97 */
    goto L_331D97;
L_331D94: ;
    /* 331D94: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
L_331D97: ;
    /* 331D97: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 331D99: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 331D9A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331D9C: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 331D9E: lea edi, [ebp - 0x60] */
    edi = (ebp + 0xFFFFFFA0u);
    /* 331DA1: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 331DA3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 331DA4: lea edi, [ebp - 0x44] */
    edi = (ebp + 0xFFFFFFBCu);
    /* 331DA7: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 331DA9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331DAC: lea eax, [ebp - 0x44] */
    eax = (ebp + 0xFFFFFFBCu);
    /* 331DAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331DB0: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 331DB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331DB4: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331DB7: add ecx, 0x1580 */
    ecx = lf_add(&fl, ecx, 0x1580u, 0xFFFFFFFFu, 0x80000000u);
    /* 331DBD: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331DC0: call 0x326d2e */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00326D2E)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 331DC5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331DC7: je 0x331f24 */
    if (CC_E(fl)) goto L_331F24;
    /* 331DCD: cmp dword ptr [ebp - 0x60], 3 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFA0u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 331DD1: ja 0x331f21 */
    if (CC_A(fl)) goto L_331F21;
    /* 331DD7: cmp dword ptr [ebp - 0x44], 3 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFBCu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 331DDB: ja 0x331f21 */
    if (CC_A(fl)) goto L_331F21;
    /* 331DE1: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 331DE5: cmp dword ptr [ebp - 0x44], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFBCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 331DE9: jbe 0x331ed2 */
    if (CC_BE(fl)) goto L_331ED2;
L_331DEF: ;
    /* 331DEF: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 331DF3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331DF5: mov ax, word ptr [esi + 0x20] */
    SET_LO16(eax, U16((esi + 0x20u), 0));
    /* 331DF9: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 331DFC: lea edi, [esi + 0x24] */
    edi = (esi + 0x24u);
    /* 331DFF: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 331E02: jbe 0x331e6d */
    if (CC_BE(fl)) goto L_331E6D;
    /* 331E04: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 331E07: mov ecx, dword ptr [ebp + ecx*4 - 0x40] */
    ecx = U32((ebp + ecx * 4 + 0xFFFFFFC0u), 0);
L_331E0B: ;
    /* 331E0B: cmp dword ptr [edi + 0x14], ecx */
    (void)lf_sub(&fl, U32((edi + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 331E0E: je 0x331e1e */
    if (CC_E(fl)) goto L_331E1E;
    /* 331E10: add edi, 0x34 */
    edi = lf_add(&fl, edi, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 331E13: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 331E16: cmp word ptr [ebp - 0xc], ax */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFF4u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 331E1A: jb 0x331e0b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_331E0B; }
    /* 331E1C: jmp 0x331e63 */
    goto L_331E63;
L_331E1E: ;
    /* 331E1E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331E21: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 331E24: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331E25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331E26: call 0x330eba */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00330EBA)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 331E2B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331E2D: je 0x331e3b */
    if (CC_E(fl)) goto L_331E3B;
    /* 331E2F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331E32: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331E33: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331E36: call 0x330d5c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00330D5C)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
L_331E3B: ;
    /* 331E3B: dec word ptr [esi + 0x20] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x20u), 0) = (uint16_t)(lf_dec(&fl, U16((esi + 0x20u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 331E3F: mov ax, word ptr [esi + 0x20] */
    SET_LO16(eax, U16((esi + 0x20u), 0));
    /* 331E43: cmp word ptr [ebp - 0xc], ax */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFF4u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 331E47: jae 0x331e63 */
    if (CC_AE(fl)) goto L_331E63;
    /* 331E49: movzx ecx, word ptr [ebp - 0xc] */
    ecx = U16((ebp + 0xFFFFFFF4u), 0);
    /* 331E4D: movzx eax, ax */
    eax = LO16(eax);
    /* 331E50: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 331E52: imul eax, eax, 0x34 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x34u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 331E55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331E56: lea eax, [edi + 0x34] */
    eax = (edi + 0x34u);
    /* 331E59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331E5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331E5B: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 331E60: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_331E63: ;
    /* 331E63: mov ax, word ptr [ebp - 0xc] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF4u), 0));
    /* 331E67: cmp ax, word ptr [ebp - 0x24] */
    (void)lf_sub(&fl, LO16(eax), U16((ebp + 0xFFFFFFDCu), 0), 0xFFFFu, 0x8000u);
    /* 331E6B: jb 0x331ebb */
    if (CC_B(fl)) goto L_331EBB;
L_331E6D: ;
    /* 331E6D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 331E6F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 331E71: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 331E73: je 0x331e8c */
    if (CC_E(fl)) goto L_331E8C;
    /* 331E75: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 331E78: push dword ptr [ebp + ecx*4 - 0x40] */
    { uint32_t lf_v = U32((ebp + ecx * 4 + 0xFFFFFFC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331E7C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331E7F: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331E82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331E83: call 0x331aef */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00331AEF)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 331E88: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331E8A: jne 0x331ecc */
    if (CC_NE(fl)) goto L_331ECC;
L_331E8C: ;
    /* 331E8C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 331E8E: cmp dword ptr [esi + 0xc], edi */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 331E91: jbe 0x331eb2 */
    if (CC_BE(fl)) goto L_331EB2;
    /* 331E93: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 331E96: mov ecx, dword ptr [ebp + eax*4 - 0x40] */
    ecx = U32((ebp + eax * 4 + 0xFFFFFFC0u), 0);
    /* 331E9A: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
L_331E9D: ;
    /* 331E9D: cmp dword ptr [eax], ecx */
    (void)lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 331E9F: je 0x331eac */
    if (CC_E(fl)) goto L_331EAC;
    /* 331EA1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 331EA2: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 331EA5: cmp edx, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, edx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 331EA8: jb 0x331e9d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_331E9D; }
    /* 331EAA: jmp 0x331eb2 */
    goto L_331EB2;
L_331EAC: ;
    /* 331EAC: or dword ptr [ebx], 0x40 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 331EAF: mov dword ptr [ebp - 0x60], edi */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(edi);
L_331EB2: ;
    /* 331EB2: movzx eax, word ptr [ebp - 0xc] */
    eax = U16((ebp + 0xFFFFFFF4u), 0);
    /* 331EB6: cmp eax, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, eax, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 331EB9: jb 0x331ed2 */
    if (CC_B(fl)) goto L_331ED2;
L_331EBB: ;
    /* 331EBB: inc dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 331EBE: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 331EC1: cmp eax, dword ptr [ebp - 0x44] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFBCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 331EC4: jb 0x331def */
    if (CC_B(fl)) { XB_PUNTO(); goto L_331DEF; }
    /* 331ECA: jmp 0x331ed2 */
    goto L_331ED2;
L_331ECC: ;
    /* 331ECC: or dword ptr [ebx], 0x40 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 331ECF: mov dword ptr [ebp - 0x60], edi */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(edi);
L_331ED2: ;
    /* 331ED2: cmp dword ptr [ebp - 0x60], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFA0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 331ED6: jbe 0x331f24 */
    if (CC_BE(fl)) goto L_331F24;
    /* 331ED8: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 331EDB: add eax, dword ptr [ebp - 0x60] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFA0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 331EDE: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 331EE1: ja 0x331f21 */
    if (CC_A(fl)) goto L_331F21;
    /* 331EE3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331EE5: cmp dword ptr [ebp - 0x60], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFA0u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331EE8: jbe 0x331f24 */
    if (CC_BE(fl)) goto L_331F24;
L_331EEA: ;
    /* 331EEA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 331EEC: cmp dword ptr [ebp - 0x44], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFBCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 331EEF: jbe 0x331f0b */
    if (CC_BE(fl)) goto L_331F0B;
    /* 331EF1: mov edx, dword ptr [ebp + eax*4 - 0x5c] */
    edx = U32((ebp + eax * 4 + 0xFFFFFFA4u), 0);
L_331EF5: ;
    /* 331EF5: cmp dword ptr [ebp + ecx*4 - 0x40], edx */
    (void)lf_sub(&fl, U32((ebp + ecx * 4 + 0xFFFFFFC0u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 331EF9: je 0x331f03 */
    if (CC_E(fl)) goto L_331F03;
    /* 331EFB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 331EFC: cmp ecx, dword ptr [ebp - 0x44] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFBCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 331EFF: jb 0x331ef5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_331EF5; }
    /* 331F01: jmp 0x331f06 */
    goto L_331F06;
L_331F03: ;
    /* 331F03: or dword ptr [ebx], 0x40 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
L_331F06: ;
    /* 331F06: cmp ecx, dword ptr [ebp - 0x44] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFBCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 331F09: jb 0x331f24 */
    if (CC_B(fl)) goto L_331F24;
L_331F0B: ;
    /* 331F0B: mov edx, dword ptr [ebp + eax*4 - 0x5c] */
    edx = U32((ebp + eax * 4 + 0xFFFFFFA4u), 0);
    /* 331F0F: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 331F12: mov dword ptr [esi + ecx*4 + 0x10], edx */
    U32((esi + ecx * 4 + 0x10u), 0) = (uint32_t)(edx);
    /* 331F16: inc dword ptr [esi + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 331F19: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 331F1A: cmp eax, dword ptr [ebp - 0x60] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFA0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 331F1D: jb 0x331eea */
    if (CC_B(fl)) { XB_PUNTO(); goto L_331EEA; }
    /* 331F1F: jmp 0x331f24 */
    goto L_331F24;
L_331F21: ;
    /* 331F21: or dword ptr [ebx], 0x40 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
L_331F24: ;
    /* 331F24: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 331F27: add ebx, 0x48 */
    ebx = lf_add(&fl, ebx, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 331F2A: cmp dword ptr [ebp - 8], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 331F2E: jb 0x331cf3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_331CF3; }
    /* 331F34: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 331F36: cmp dword ptr [ebp - 0x1c], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 331F39: je 0x332091 */
    if (CC_E(fl)) goto L_332091;
    /* 331F3F: cmp dword ptr [ebp - 0x14], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 331F42: jne 0x332091 */
    if (CC_NE(fl)) goto L_332091;
    /* 331F48: cmp dword ptr [ebp - 0x18], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 331F4B: jne 0x332091 */
    if (CC_NE(fl)) goto L_332091;
    /* 331F51: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331F54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331F55: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 331F57: mov ecx, esi */
    ecx = esi;
    /* 331F59: call 0x31e88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031E88D)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 331F5E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331F60: jge 0x331f89 */
    if (CC_GE(fl)) goto L_331F89;
    /* 331F62: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 331F65: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 331F67: lea ecx, [esi + 0x1584] */
    ecx = (esi + 0x1584u);
    /* 331F6D: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_331F6E: ;
    /* 331F6E: cmp dword ptr [eax + 0x2c], edi */
    (void)lf_sub(&fl, U32((eax + 0x2Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 331F71: je 0x331f78 */
    if (CC_E(fl)) goto L_331F78;
    /* 331F73: and byte ptr [eax], 0x7f */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) & 0x7Fu, 0xFFu, 0x80u));
    /* 331F76: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
L_331F78: ;
    /* 331F78: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 331F7B: add ecx, 0xb0 */
    ecx = lf_add(&fl, ecx, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 331F81: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 331F82: jne 0x331f6e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_331F6E; }
    /* 331F84: jmp 0x332091 */
    goto L_332091;
L_331F89: ;
    /* 331F89: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331F8C: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 331F90: mov ebx, dword ptr [ebp - 0x20] */
    ebx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 331F93: add eax, 0x1584 */
    eax = lf_add(&fl, eax, 0x1584u, 0xFFFFFFFFu, 0x80000000u);
    /* 331F98: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
L_331F9B: ;
    /* 331F9B: mov esi, dword ptr [ebx + 0x2c] */
    esi = U32((ebx + 0x2Cu), 0);
    /* 331F9E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 331FA0: je 0x33207a */
    if (CC_E(fl)) goto L_33207A;
    /* 331FA6: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 331FA8: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 331FAA: je 0x331fcf */
    if (CC_E(fl)) goto L_331FCF;
    /* 331FAC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331FAF: and eax, 0xffffffbf */
    eax = lf_logic(&fl, eax & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u);
    /* 331FB2: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 331FB4: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 331FB7: and dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 331FBB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331FBC: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331FBF: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331FC2: call 0x331b13 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00331B13)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 12;
    /* 331FC7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331FC9: je 0x332091 */
    if (CC_E(fl)) goto L_332091;
L_331FCF: ;
    /* 331FCF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 331FD1: cmp word ptr [esi + 0x22], ax */
    (void)lf_sub(&fl, U16((esi + 0x22u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 331FD5: jbe 0x33202d */
    if (CC_BE(fl)) goto L_33202D;
    /* 331FD7: cmp word ptr [esi + 0x20], ax */
    (void)lf_sub(&fl, U16((esi + 0x20u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 331FDB: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 331FDE: jbe 0x33202d */
    if (CC_BE(fl)) goto L_33202D;
    /* 331FE0: lea edi, [esi + 0x3c] */
    edi = (esi + 0x3Cu);
L_331FE3: ;
    /* 331FE3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 331FE5: test eax, 0x200000 */
    (void)lf_logic(&fl, eax & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 331FEA: je 0x33201d */
    if (CC_E(fl)) goto L_33201D;
    /* 331FEC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 331FEF: and eax, 0xffdfffff */
    eax = lf_logic(&fl, eax & 0xFFDFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 331FF4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 331FF5: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 331FF7: dec word ptr [esi + 0x22] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x22u), 0) = (uint16_t)(lf_dec(&fl, U16((esi + 0x22u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 331FFB: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 331FFE: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332001: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332003: mov ax, word ptr [edi + 0xa] */
    SET_LO16(eax, U16((edi + 0xAu), 0));
    /* 332007: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 332009: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33200B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33200C: push dword ptr [edi - 4] */
    { uint32_t lf_v = U32((edi + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33200F: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332012: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 332014: call 0x331403 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00331403)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56)); esp += 32;
    /* 332019: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33201B: je 0x332091 */
    if (CC_E(fl)) goto L_332091;
L_33201D: ;
    /* 33201D: add edi, 0x34 */
    edi = lf_add(&fl, edi, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 332020: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 332023: mov ax, word ptr [ebp - 0xc] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF4u), 0));
    /* 332027: cmp ax, word ptr [esi + 0x20] */
    (void)lf_sub(&fl, LO16(eax), U16((esi + 0x20u), 0), 0xFFFFu, 0x8000u);
    /* 33202B: jb 0x331fe3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_331FE3; }
L_33202D: ;
    /* 33202D: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 33202F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 332031: jns 0x332040 */
    if (CC_NS(fl)) goto L_332040;
    /* 332033: and eax, 0xffffff7f */
    eax = lf_logic(&fl, eax & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 332038: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 33203A: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 33203D: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_332040: ;
    /* 332040: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 332043: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332045: jbe 0x33207a */
    if (CC_BE(fl)) goto L_33207A;
    /* 332047: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 33204A: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 33204C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33204D: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 332050: je 0x332063 */
    if (CC_E(fl)) goto L_332063;
    /* 332052: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 332055: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332056: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* 332059: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33205A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33205B: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 332060: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_332063: ;
    /* 332063: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 332066: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 332069: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33206A: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33206D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33206E: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332071: call 0x331bda */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00331BDA)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 16;
    /* 332076: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332078: je 0x332091 */
    if (CC_E(fl)) goto L_332091;
L_33207A: ;
    /* 33207A: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 33207D: add dword ptr [ebp - 0x18], 0xb0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0xB0u, 0xFFFFFFFFu, 0x80000000u));
    /* 332084: add ebx, 0x48 */
    ebx = lf_add(&fl, ebx, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 332087: cmp dword ptr [ebp - 8], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33208B: jb 0x331f9b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_331F9B; }
L_332091: ;
    /* 332091: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 332092: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 332093: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 332094: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 332095: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
