/* 0x001CC1C0 — elevado automáticamente de 248 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BF2F0(void);
extern void fn_001CB840(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CC1C0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4146);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1CC1C0: ;
    /* 1CC1C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC1C1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC1C2: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1CC1C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC1C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC1C8: mov edi, eax */
    edi = eax;
    /* 1CC1CA: imul eax, eax, 0x1a0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1A0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1CC1D0: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC1D3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CC1D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC1D6: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CC1DC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC1DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC1E0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CC1E2: mov dword ptr [ebp + 0x2c], eax */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1CC1E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC1E6: mov eax, 0x10 */
    eax = 0x10u;
    /* 1CC1EB: mov ebx, 0x198 */
    ebx = 0x198u;
    /* 1CC1F0: mov esi, ebp */
    esi = ebp;
    /* 1CC1F2: call 0x1bf2f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_001BF2F0)(esi, eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1CC1F7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC1F9: mov dword ptr [ebp + 0x14], ebp */
    U32((ebp + 0x14u), 0) = (uint32_t)(ebp);
    /* 1CC1FC: mov dword ptr [ebp + 0x18], 0 */
    U32((ebp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 1CC203: jle 0x1cc253 */
    if (CC_LE(fl)) goto L_1CC253;
    /* 1CC205: mov ebx, edi */
    ebx = edi;
    /* 1CC207: imul ebx, dword ptr [esp + 0x1c] */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)P_U32((esp + 0x1Cu), 0); uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1CC20C: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
L_1CC210: ;
    /* 1CC210: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1CC213: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 1CC216: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC218: je 0x1cc23f */
    if (CC_E(fl)) goto L_1CC23F;
    /* 1CC21A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1CC21C: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 1CC21F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CC221: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC223: je 0x1cc22c */
    if (CC_E(fl)) goto L_1CC22C;
    /* 1CC225: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
L_1CC22C: ;
    /* 1CC22C: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 1CC22F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC231: jne 0x1cc237 */
    if (CC_NE(fl)) goto L_1CC237;
    /* 1CC233: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1CC235: jmp 0x1cc23c */
    goto L_1CC23C;
L_1CC237: ;
    /* 1CC237: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1CC239: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_1CC23C: ;
    /* 1CC23C: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
L_1CC23F: ;
    /* 1CC23F: lea esi, [eax + 8] */
    esi = (eax + 0x8u);
    /* 1CC242: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1CC246: mov ecx, ebx */
    ecx = ebx;
    /* 1CC248: call 0x1cb840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CB840)(eax, ecx, esi);
    /* 1CC24D: dec dword ptr [esp + 0x14] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x14u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1CC251: jne 0x1cc210 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CC210; }
L_1CC253: ;
    /* 1CC253: mov dword ptr [ebp + 0x1c], edi */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1CC256: shl edi, 3 */
    edi = lf_shl(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC259: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CC25B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC25C: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CC262: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1CC265: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC268: mov edx, ecx */
    edx = ecx;
    /* 1CC26A: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC26D: mov edi, eax */
    edi = eax;
    /* 1CC26F: mov dword ptr [ebp + 0x24], edi */
    U32((ebp + 0x24u), 0) = (uint32_t)(edi);
    /* 1CC272: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC274: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1CC276: mov ecx, edx */
    ecx = edx;
    /* 1CC278: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC27B: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1CC27D: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 1CC280: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC282: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC285: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC287: je 0x1cc2ae */
    if (CC_E(fl)) goto L_1CC2AE;
    /* 1CC289: cmp dword ptr [ecx], esi */
    (void)lf_sub(&fl, U32((ecx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC28B: mov eax, ecx */
    eax = ecx;
    /* 1CC28D: je 0x1cc296 */
    if (CC_E(fl)) goto L_1CC296;
    /* 1CC28F: nop  */
L_1CC290: ;
    /* 1CC290: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1CC292: cmp dword ptr [eax], esi */
    (void)lf_sub(&fl, U32((eax), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC294: jne 0x1cc290 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CC290; }
L_1CC296: ;
    /* 1CC296: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1CC299: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 1CC29C: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC29E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1CC2A0: je 0x1cc2a5 */
    if (CC_E(fl)) goto L_1CC2A5;
    /* 1CC2A2: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_1CC2A5: ;
    /* 1CC2A5: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1CC2A8: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1CC2AB: mov dword ptr [ebp + 0x18], esi */
    U32((ebp + 0x18u), 0) = (uint32_t)(esi);
L_1CC2AE: ;
    /* 1CC2AE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CC2AF: mov dword ptr [ebp + 0x30], esi */
    U32((ebp + 0x30u), 0) = (uint32_t)(esi);
    /* 1CC2B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CC2B3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CC2B4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CC2B5: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
