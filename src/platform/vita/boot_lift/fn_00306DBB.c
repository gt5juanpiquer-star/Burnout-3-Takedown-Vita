/* 0x00306DBB — elevado automáticamente de 418 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030596F(void);
extern void fn_00305D3F(void);
extern void fn_00306D7E(void);
extern void fn_0030ACF1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00306DBB(uint32_t a_s0)
{
    XB_COV(7535);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_306DBB: ;
    /* 306DBB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306DBC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306DBD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306DBE: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 306DC2: movzx ecx, word ptr [esi + 0x58] */
    ecx = U16((esi + 0x58u), 0);
    /* 306DC6: mov eax, dword ptr [esi + 0x31c] */
    eax = U32((esi + 0x31Cu), 0);
    /* 306DCC: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306DCF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306DD0: mov edi, dword ptr [esi + 0x5c] */
    edi = U32((esi + 0x5Cu), 0);
    /* 306DD3: mov ebx, edi */
    ebx = edi;
    /* 306DD5: imul edi, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306DD8: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306DDB: imul ebx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306DDE: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 306DE0: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 306DE1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 306DE2: idiv ebp */
    { int32_t lf_d = (int32_t)ebp; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 306DE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306DE5: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306DE7: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 306DEC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306DEE: mov dword ptr [esi + 0x3a0], eax */
    U32((esi + 0x3A0u), 0) = (uint32_t)(eax);
    /* 306DF4: je 0x306f0a */
    if (CC_E(fl)) goto L_306F0A;
    /* 306DFA: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 306DFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306DFD: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 306E02: mov edi, eax */
    edi = eax;
    /* 306E04: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 306E06: mov dword ptr [esi + 0x3b4], edi */
    U32((esi + 0x3B4u), 0) = (uint32_t)(edi);
    /* 306E0C: je 0x306f0a */
    if (CC_E(fl)) goto L_306F0A;
    /* 306E12: mov ecx, ebx */
    ecx = ebx;
    /* 306E14: mov edx, ecx */
    edx = ecx;
    /* 306E16: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306E18: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 306E1B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 306E1D: mov ecx, edx */
    ecx = edx;
    /* 306E1F: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 306E22: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 306E24: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 306E28: imul eax, dword ptr [esi + 0x60] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x60u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306E2C: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 306E2E: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 306E31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306E32: call 0x306d7e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00306D7E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 306E37: mov edi, eax */
    edi = eax;
    /* 306E39: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 306E3B: mov dword ptr [esi + 0x3a4], edi */
    U32((esi + 0x3A4u), 0) = (uint32_t)(edi);
    /* 306E41: je 0x306f0a */
    if (CC_E(fl)) goto L_306F0A;
    /* 306E47: movzx ecx, word ptr [esi + 0x58] */
    ecx = U16((esi + 0x58u), 0);
    /* 306E4B: imul ecx, dword ptr [esi + 0x60] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((esi + 0x60u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306E4F: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 306E52: mov edx, ecx */
    edx = ecx;
    /* 306E54: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 306E57: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306E59: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 306E5B: mov ecx, edx */
    ecx = edx;
    /* 306E5D: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 306E60: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 306E62: mov eax, dword ptr [esi + 0x90] */
    eax = U32((esi + 0x90u), 0);
    /* 306E68: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 306E6B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306E6C: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 306E71: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306E73: mov dword ptr [esi + 0x3ac], eax */
    U32((esi + 0x3ACu), 0) = (uint32_t)(eax);
    /* 306E79: je 0x306f0a */
    if (CC_E(fl)) goto L_306F0A;
    /* 306E7F: mov eax, dword ptr [esi + 0x90] */
    eax = U32((esi + 0x90u), 0);
    /* 306E85: imul eax, eax, 0x68 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x68u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306E88: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306E89: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 306E8E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306E90: mov dword ptr [esi + 0x3b0], eax */
    U32((esi + 0x3B0u), 0) = (uint32_t)(eax);
    /* 306E96: je 0x306f0a */
    if (CC_E(fl)) goto L_306F0A;
    /* 306E98: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306E99: call 0x305d3f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00305D3F)(P_U32(esp, 0));
    esp += 4;
    /* 306E9E: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 306EA2: imul eax, dword ptr [esi + 0x350] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x350u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306EA9: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 306EAC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306EAD: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 306EB2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306EB4: mov dword ptr [esi + 0x3a8], eax */
    U32((esi + 0x3A8u), 0) = (uint32_t)(eax);
    /* 306EBA: je 0x306f0a */
    if (CC_E(fl)) goto L_306F0A;
    /* 306EBC: cmp dword ptr [esi + 0x44], 1 */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 306EC0: jne 0x306ed3 */
    if (CC_NE(fl)) goto L_306ED3;
    /* 306EC2: fild dword ptr [esi + 0x60] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x60u), 0));
    /* 306EC5: fdivr qword ptr [0x3b1ea8] */
    fp[0] = x87_div(lf_ldd(0x003B1EA8u), fp[0]);
    /* 306ECB: fsqrt  */
    fp[0] = x87_r24(sqrt(fp[0]));
    /* 306ECD: fstp dword ptr [esi + 0x34c] */
    U32((esi + 0x34Cu), 0) = lf_f2u(x87_f32d(fp[0]));
L_306ED3: ;
    /* 306ED3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306ED4: call 0x30acf1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030ACF1)(P_U32(esp, 0));
    esp += 4;
    /* 306ED9: mov ebx, eax */
    ebx = eax;
    /* 306EDB: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 306EDD: jl 0x306f54 */
    if (CC_L(fl)) goto L_306F54;
    /* 306EDF: cmp dword ptr [esi + 0x334], 0 */
    (void)lf_sub(&fl, U32((esi + 0x334u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 306EE6: jne 0x306f11 */
    if (CC_NE(fl)) goto L_306F11;
    /* 306EE8: lea edi, [esi + 0x3e4] */
    edi = (esi + 0x3E4u);
    /* 306EEE: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 306EF1: jne 0x306f11 */
    if (CC_NE(fl)) goto L_306F11;
    /* 306EF3: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 306EF7: imul eax, dword ptr [esi + 0x60] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x60u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306EFB: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 306EFE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306EFF: call 0x30596f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030596F)(P_U32(esp, 0));
    esp += 4;
    /* 306F04: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306F06: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 306F08: jne 0x306f11 */
    if (CC_NE(fl)) goto L_306F11;
L_306F0A: ;
    /* 306F0A: mov ebx, 0x8007000e */
    ebx = 0x8007000Eu;
    /* 306F0F: jmp 0x306f54 */
    goto L_306F54;
L_306F11: ;
    /* 306F11: mov eax, 0x3139b0 */
    eax = 0x3139B0u;
    /* 306F16: mov dword ptr [esi + 0x410], 0x3119b0 */
    U32((esi + 0x410u), 0) = (uint32_t)(0x3119B0u);
    /* 306F20: mov dword ptr [esi + 0x414], eax */
    U32((esi + 0x414u), 0) = (uint32_t)(eax);
    /* 306F26: mov dword ptr [esi + 0x418], 0x3149b0 */
    U32((esi + 0x418u), 0) = (uint32_t)(0x3149B0u);
    /* 306F30: mov dword ptr [esi + 0x41c], 0x3151b0 */
    U32((esi + 0x41Cu), 0) = (uint32_t)(0x3151B0u);
    /* 306F3A: mov dword ptr [esi + 0x420], 0x3155b0 */
    U32((esi + 0x420u), 0) = (uint32_t)(0x3155B0u);
    /* 306F44: mov dword ptr [esi + 0x424], 0x3157b0 */
    U32((esi + 0x424u), 0) = (uint32_t)(0x3157B0u);
    /* 306F4E: mov dword ptr [esi + 0x42c], eax */
    U32((esi + 0x42Cu), 0) = (uint32_t)(eax);
L_306F54: ;
    /* 306F54: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 306F55: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 306F56: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 306F57: mov eax, ebx */
    eax = ebx;
    /* 306F59: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 306F5A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
