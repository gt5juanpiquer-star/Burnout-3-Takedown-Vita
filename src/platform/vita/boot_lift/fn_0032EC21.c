/* 0x0032EC21 — elevado automáticamente de 826 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4016(void);
extern void fn_00243E80(void);
extern void fn_00244FC0(void);
extern void fn_0032C14D(void);
extern void fn_0032D51C(void);
extern void fn_0032D5F0(void);
extern void fn_0032D610(void);
extern void fn_0032D982(void);
extern void fn_0032DAA8(void);
extern void fn_0032DB37(void);
extern void fn_0032DC62(void);
extern void fn_0032DD2D(void);
extern void fn_0032DF45(void);
extern void fn_0032E3A3(void);
extern void fn_0032E446(void);
extern void fn_0032E817(void);
extern void fn_0033963E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032EC21(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7912);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(768), esp;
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
    esp = lf_base + 768 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_32EC21: ;
    /* 32EC21: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EC22: lea ebp, [esp - 0x64] */
    ebp = (esp + 0xFFFFFF9Cu);
    /* 32EC26: sub esp, 0x12c */
    esp = lf_sub(&fl, esp, 0x12Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32EC2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EC2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EC2E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EC2F: mov eax, 0x7d0 */
    eax = 0x7D0u;
    /* 32EC34: mov ebx, ecx */
    ebx = ecx;
    /* 32EC36: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 32EC3B: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 32EC3E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 32EC40: and dword ptr [ebp + 0x10], 0 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32EC44: and dword ptr [ebp + 0x14], 0 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32EC48: mov edi, esp */
    edi = esp;
    /* 32EC4A: lea eax, [edi + 0x7d0] */
    eax = (edi + 0x7D0u);
    /* 32EC50: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 32EC53: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EC55: mov ecx, 0x1f4 */
    ecx = 0x1F4u;
    /* 32EC5A: mov dword ptr [ebp], edi */
    U32((ebp), 0) = (uint32_t)(edi);
    /* 32EC5D: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 32EC60: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32EC62: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 32EC65: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EC67: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 32EC6A: je 0x32ec6f */
    if (CC_E(fl)) goto L_32EC6F;
    /* 32EC6C: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
L_32EC6F: ;
    /* 32EC6F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EC71: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 32EC73: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32EC74: lea edi, [ebp - 0x88] */
    edi = (ebp + 0xFFFFFF78u);
    /* 32EC7A: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32EC7C: and dword ptr [ebp - 0x7c], eax */
    U32((ebp + 0xFFFFFF84u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFF84u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 32EC7F: mov edi, dword ptr [ebp + 0x70] */
    edi = U32((ebp + 0x70u), 0);
    /* 32EC82: mov dword ptr [ebp + 0x38], ebx */
    U32((ebp + 0x38u), 0) = (uint32_t)(ebx);
    /* 32EC85: mov ebx, dword ptr [ebp + 0x7c] */
    ebx = U32((ebp + 0x7Cu), 0);
    /* 32EC88: mov eax, dword ptr [ebx + 0xa8] */
    eax = U32((ebx + 0xA8u), 0);
    /* 32EC8E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EC90: lea esi, [edi + 0x50] */
    esi = (edi + 0x50u);
    /* 32EC93: mov dword ptr [ebp + 0x50], 0x17 */
    U32((ebp + 0x50u), 0) = (uint32_t)(0x17u);
    /* 32EC9A: mov dword ptr [ebp + 0x54], 0x10 */
    U32((ebp + 0x54u), 0) = (uint32_t)(0x10u);
    /* 32ECA1: mov dword ptr [ebp + 0x4c], esi */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(esi);
    /* 32ECA4: mov dword ptr [ebp + 0x58], esi */
    U32((ebp + 0x58u), 0) = (uint32_t)(esi);
    /* 32ECA7: je 0x32ecd3 */
    if (CC_E(fl)) goto L_32ECD3;
    /* 32ECA9: lea ecx, [ebx + 0x6c] */
    ecx = (ebx + 0x6Cu);
    /* 32ECAC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ECAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ECAE: lea eax, [ebp + 0x50] */
    eax = (ebp + 0x50u);
    /* 32ECB1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ECB2: call 0x32dc62 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032DC62)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 32ECB7: lea eax, [ebp - 0x7c] */
    eax = (ebp + 0xFFFFFF84u);
    /* 32ECBA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ECBB: push dword ptr [ebx + 0xa8] */
    { uint32_t lf_v = U32((ebx + 0xA8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ECC1: lea eax, [ebp] */
    eax = (ebp);
    /* 32ECC4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ECC5: call 0x32e446 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032E446)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 32ECCA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32ECCC: jge 0x32ecdd */
    if (CC_GE(fl)) goto L_32ECDD;
    /* 32ECCE: jmp 0x32eec8 */
    goto L_32EEC8;
L_32ECD3: ;
    /* 32ECD3: lea edi, [ebx + 0x6c] */
    edi = (ebx + 0x6Cu);
    /* 32ECD6: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32ECD7: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32ECD8: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32ECD9: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32ECDA: mov edi, dword ptr [ebp + 0x70] */
    edi = U32((ebp + 0x70u), 0);
L_32ECDD: ;
    /* 32ECDD: lea eax, [ebx + 0x6c] */
    eax = (ebx + 0x6Cu);
    /* 32ECE0: mov dword ptr [ebp + 0x44], eax */
    U32((ebp + 0x44u), 0) = (uint32_t)(eax);
    /* 32ECE3: lea eax, [ebp - 0x7c] */
    eax = (ebp + 0xFFFFFF84u);
    /* 32ECE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ECE7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32ECE9: lea eax, [ebp] */
    eax = (ebp);
    /* 32ECEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ECED: mov dword ptr [ebp + 0x3c], 0x17 */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(0x17u);
    /* 32ECF4: mov dword ptr [ebp + 0x40], 0x10 */
    U32((ebp + 0x40u), 0) = (uint32_t)(0x10u);
    /* 32ECFB: call 0x32e3a3 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032E3A3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 32ED00: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32ED02: jl 0x32ef4b */
    if (CC_L(fl)) goto L_32EF4B;
    /* 32ED08: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32ED0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED0C: call 0x32d610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032D610)(P_U32(esp, 0));
    esp += 4;
    /* 32ED11: lea eax, [ebp - 0x7c] */
    eax = (ebp + 0xFFFFFF84u);
    /* 32ED14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED15: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32ED18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED19: lea eax, [ebp + 0x3c] */
    eax = (ebp + 0x3Cu);
    /* 32ED1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED1D: lea eax, [ebp] */
    eax = (ebp);
    /* 32ED20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED21: call 0x32e817 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0032E817)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 32ED26: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32ED28: jl 0x32ef4b */
    if (CC_L(fl)) goto L_32EF4B;
    /* 32ED2E: lea eax, [ebp - 0x7c] */
    eax = (ebp + 0xFFFFFF84u);
    /* 32ED31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED32: push dword ptr [ebp - 0x2c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFD4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED35: lea eax, [ebp + 0x50] */
    eax = (ebp + 0x50u);
    /* 32ED38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED39: lea eax, [ebp] */
    eax = (ebp);
    /* 32ED3C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED3D: call 0x32db37 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0032DB37)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 32ED42: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32ED44: jl 0x32ef4b */
    if (CC_L(fl)) goto L_32EF4B;
    /* 32ED4A: lea ecx, [ebp - 0x7c] */
    ecx = (ebp + 0xFFFFFF84u);
    /* 32ED4D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED4E: lea ecx, [ebp + 0x50] */
    ecx = (ebp + 0x50u);
    /* 32ED51: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED52: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 32ED55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED56: lea eax, [ebp] */
    eax = (ebp);
    /* 32ED59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED5A: call 0x32d982 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0032D982)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 32ED5F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32ED61: jl 0x32ef4b */
    if (CC_L(fl)) goto L_32EF4B;
    /* 32ED67: mov eax, dword ptr [ebx + 0x7c] */
    eax = U32((ebx + 0x7Cu), 0);
    /* 32ED6A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32ED6C: je 0x32ed8b */
    if (CC_E(fl)) goto L_32ED8B;
    /* 32ED6E: lea ecx, [ebp - 0x7c] */
    ecx = (ebp + 0xFFFFFF84u);
    /* 32ED71: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED72: lea ecx, [ebx + 0x80] */
    ecx = (ebx + 0x80u);
    /* 32ED78: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED79: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED7A: lea eax, [ebp] */
    eax = (ebp);
    /* 32ED7D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32ED7E: call 0x32daa8 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0032DAA8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 32ED83: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32ED85: jl 0x32ef4b */
    if (CC_L(fl)) goto L_32EF4B;
L_32ED8B: ;
    /* 32ED8B: cmp dword ptr [ebp - 0x7c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFF84u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32ED8F: je 0x32ed98 */
    if (CC_E(fl)) goto L_32ED98;
    /* 32ED91: or byte ptr [ebp - 0x88], 0x80 */
    U8((ebp + 0xFFFFFF78u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFF78u), 0) | 0x80u, 0xFFu, 0x80u));
L_32ED98: ;
    /* 32ED98: push 0x10000 */
    esp -= 4;
    P_U32(esp, 0) = 0x10000u;
    /* 32ED9D: call 0x32d5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032D5F0)(P_U32(esp, 0));
    esp += 4;
    /* 32EDA2: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 32EDA4: mov dword ptr [ebp + 0x48], eax */
    U32((ebp + 0x48u), 0) = (uint32_t)(eax);
    /* 32EDA7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32EDA8: lea eax, [ebp + 0x48] */
    eax = (ebp + 0x48u);
    /* 32EDAB: mov dword ptr [ebp - 0x70], eax */
    U32((ebp + 0xFFFFFF90u), 0) = (uint32_t)(eax);
    /* 32EDAE: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32EDB0: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 32EDB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EDB4: mov dword ptr [ebp - 0x74], esi */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(esi);
    /* 32EDB7: call 0x33963e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033963E)(P_U32(esp, 0), P_U32(esp, 4));
    /* 32EDBC: push 0x3c6020 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C6020u;
    /* 32EDC1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32EDC3: lea eax, [ebp - 0x4a] */
    eax = (ebp + 0xFFFFFFB6u);
    /* 32EDC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EDC7: call 0x32d51c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032D51C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32EDCC: lea eax, [edi + 0x24] */
    eax = (edi + 0x24u);
    /* 32EDCF: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 32EDD2: je 0x32edf8 */
    if (CC_E(fl)) goto L_32EDF8;
    /* 32EDD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EDD5: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 32EDD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EDD9: push 0x773830 */
    esp -= 4;
    P_U32(esp, 0) = 0x773830u;
    /* 32EDDE: lea eax, [ebp - 0xc8] */
    eax = (ebp + 0xFFFFFF38u);
    /* 32EDE4: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 32EDE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EDE7: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32EDEC: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 32EDEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EDF1: jge 0x32ee0f */
    if (CC_GE(fl)) goto L_32EE0F;
    /* 32EDF3: jmp 0x32eec8 */
    goto L_32EEC8;
L_32EDF8: ;
    /* 32EDF8: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 32EDFA: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 32EDFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EDFE: lea eax, [ebp - 0xc8] */
    eax = (ebp + 0xFFFFFF38u);
    /* 32EE04: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE05: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 32EE0A: jmp 0x32ee0f */
    goto L_32EE0F;
L_32EE0C: ;
    /* 32EE0C: mov byte ptr [eax], 0x5f */
    U8((eax), 0) = (uint8_t)(0x5Fu);
L_32EE0F: ;
    /* 32EE0F: lea eax, [ebp - 0xc8] */
    eax = (ebp + 0xFFFFFF38u);
    /* 32EE15: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE17: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 32EE1C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EE1E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32EE1F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32EE20: jne 0x32ee0c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32EE0C; }
    /* 32EE22: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE23: lea eax, [ebp - 0xc8] */
    eax = (ebp + 0xFFFFFF38u);
    /* 32EE29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE2A: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 32EE2C: lea eax, [ebp - 0x6c] */
    eax = (ebp + 0xFFFFFF94u);
    /* 32EE2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE30: lea eax, [ebp] */
    eax = (ebp);
    /* 32EE33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE34: call 0x32df45 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032DF45)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 32EE39: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EE3B: jne 0x32eec8 */
    if (CC_NE(fl)) goto L_32EEC8;
    /* 32EE41: or byte ptr [ebp - 0x78], 0x80 */
    U8((ebp + 0xFFFFFF88u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFF88u), 0) | 0x80u, 0xFFu, 0x80u));
    /* 32EE45: cmp dword ptr [ebp + 0x6c], eax */
    (void)lf_sub(&fl, U32((ebp + 0x6Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EE48: mov esi, 0x773824 */
    esi = 0x773824u;
    /* 32EE4D: jne 0x32ee52 */
    if (CC_NE(fl)) goto L_32EE52;
    /* 32EE4F: lea esi, [edi + 0x38] */
    esi = (edi + 0x38u);
L_32EE52: ;
    /* 32EE52: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 32EE54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE55: lea eax, [ebx + 0x108] */
    eax = (ebx + 0x108u);
    /* 32EE5B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE5C: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 32EE61: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE62: push 0x77381c */
    esp -= 4;
    P_U32(esp, 0) = 0x77381Cu;
    /* 32EE67: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 32EE69: lea eax, [ebp - 0x60] */
    eax = (ebp + 0xFFFFFFA0u);
    /* 32EE6C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE6D: lea eax, [ebp] */
    eax = (ebp);
    /* 32EE70: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE71: call 0x32df45 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032DF45)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 32EE76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EE78: jne 0x32eec8 */
    if (CC_NE(fl)) goto L_32EEC8;
    /* 32EE7A: mov esi, dword ptr [ebp + 0x78] */
    esi = U32((ebp + 0x78u), 0);
    /* 32EE7D: or byte ptr [ebp - 0x78], 0x40 */
    U8((ebp + 0xFFFFFF88u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFF88u), 0) | 0x40u, 0xFFu, 0x80u));
    /* 32EE81: lea eax, [edi + 0x38] */
    eax = (edi + 0x38u);
    /* 32EE84: mov dword ptr [ebp - 0x64], eax */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(eax);
    /* 32EE87: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32EE89: mov dword ptr [ebp + 0x5c], eax */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 32EE8C: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 32EE8F: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 32EE92: lea eax, [ebp + 0x60] */
    eax = (ebp + 0x60u);
    /* 32EE95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE96: lea eax, [ebp + 0x5c] */
    eax = (ebp + 0x5Cu);
    /* 32EE99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EE9A: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 32EE9C: lea eax, [ebp - 0x88] */
    eax = (ebp + 0xFFFFFF78u);
    /* 32EEA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EEA3: lea eax, [ebp] */
    eax = (ebp);
    /* 32EEA6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32EEA7: mov dword ptr [ebp - 0x84], 5 */
    U32((ebp + 0xFFFFFF7Cu), 0) = (uint32_t)(0x5u);
    /* 32EEB1: mov dword ptr [ebp - 0x80], 0xa */
    U32((ebp + 0xFFFFFF80u), 0) = (uint32_t)(0xAu);
    /* 32EEB8: mov dword ptr [ebp - 0x28], 0x3c6018 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x3C6018u);
    /* 32EEBF: call 0x32dd2d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DD2D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32EEC4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EEC6: je 0x32eecf */
    if (CC_E(fl)) goto L_32EECF;
L_32EEC8: ;
    /* 32EEC8: mov eax, 0xc000009a */
    eax = 0xC000009Au;
    /* 32EECD: jmp 0x32ef4b */
    goto L_32EF4B;
L_32EECF: ;
    /* 32EECF: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 32EED2: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 32EED4: mov eax, dword ptr [ebx + 0xa8] */
    eax = U32((ebx + 0xA8u), 0);
    /* 32EEDA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32EEDC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32EEDE: mov dword ptr [ebp + 0x78], ecx */
    U32((ebp + 0x78u), 0) = (uint32_t)(ecx);
    /* 32EEE1: je 0x32ef1f */
    if (CC_E(fl)) goto L_32EF1F;
    /* 32EEE3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 32EEE5: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 32EEE7: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 32EEEA: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 32EEED: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32EEEF: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
L_32EEF2: ;
    /* 32EEF2: mov edx, dword ptr [ebx + 0xa8] */
    edx = U32((ebx + 0xA8u), 0);
    /* 32EEF8: mov ecx, dword ptr [edi + edx + 8] */
    ecx = U32((edi + edx + 0x8u), 0);
    /* 32EEFC: mov edx, dword ptr [edi + edx + 0xc] */
    edx = U32((edi + edx + 0xCu), 0);
    /* 32EF00: mov esi, ecx */
    esi = ecx;
    /* 32EF02: or esi, edx */
    esi = lf_logic(&fl, esi | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32EF04: je 0x32ef11 */
    if (CC_E(fl)) goto L_32EF11;
    /* 32EF06: inc dword ptr [ebp + 0x78] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x78u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32EF09: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 32EF0B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 32EF0E: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_32EF11: ;
    /* 32EF11: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 32EF14: cmp edi, 0x20 */
    (void)lf_sub(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 32EF17: jb 0x32eef2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32EEF2; }
    /* 32EF19: mov edi, dword ptr [ebp + 0x70] */
    edi = U32((ebp + 0x70u), 0);
    /* 32EF1C: mov ecx, dword ptr [ebp + 0x78] */
    ecx = U32((ebp + 0x78u), 0);
L_32EF1F: ;
    /* 32EF1F: cmp dword ptr [ebp + 0x6c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x6Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32EF23: jne 0x32ef32 */
    if (CC_NE(fl)) goto L_32EF32;
    /* 32EF25: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 32EF27: mov dword ptr [ebx + ecx*8 + 8], eax */
    U32((ebx + ecx * 8 + 0x8u), 0) = (uint32_t)(eax);
    /* 32EF2B: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 32EF2E: mov dword ptr [ebx + ecx*8 + 0xc], eax */
    U32((ebx + ecx * 8 + 0xCu), 0) = (uint32_t)(eax);
L_32EF32: ;
    /* 32EF32: mov eax, dword ptr [ebx + 0x38] */
    eax = U32((ebx + 0x38u), 0);
    /* 32EF35: mov ecx, dword ptr [ebp - 0x2c] */
    ecx = U32((ebp + 0xFFFFFFD4u), 0);
    /* 32EF38: mov esi, dword ptr [ebp + 0x4c] */
    esi = U32((ebp + 0x4Cu), 0);
    /* 32EF3B: mov dword ptr [ebx + eax*4 + 0x3c], ecx */
    U32((ebx + eax * 4 + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 32EF3F: inc dword ptr [ebx + 0x38] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x38u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x38u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32EF42: lea edi, [ebx + 0x5c] */
    edi = (ebx + 0x5Cu);
    /* 32EF45: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32EF46: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32EF47: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32EF48: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32EF49: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_32EF4B: ;
    /* 32EF4B: lea esp, [ebp - 0xd4] */
    esp = (ebp + 0xFFFFFF2Cu);
    /* 32EF51: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32EF52: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32EF53: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32EF54: add ebp, 0x64 */
    ebp = lf_add(&fl, ebp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 32EF57: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32EF58: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
