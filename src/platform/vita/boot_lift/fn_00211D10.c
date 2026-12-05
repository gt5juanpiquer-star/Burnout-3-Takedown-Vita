/* 0x00211D10 — elevado automáticamente de 365 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00211220(void);
extern void fn_00211300(void);
extern void fn_00211B80(void);
extern void fn_0021E550(void);
extern void fn_0021F750(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00211D10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5679);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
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
    esp = lf_base + 512 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_211D10: ;
    /* 211D10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211D11: mov ebp, esp */
    ebp = esp;
    /* 211D13: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 211D16: sub esp, 0x134 */
    esp = lf_sub(&fl, esp, 0x134u, 0xFFFFFFFFu, 0x80000000u);
    /* 211D1C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211D1D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211D1E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 211D21: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 211D23: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 211D25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211D26: je 0x211d2e */
    if (CC_E(fl)) goto L_211D2E;
    /* 211D28: cmp dword ptr [esi + 0x3c], 2 */
    (void)lf_sub(&fl, U32((esi + 0x3Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 211D2C: je 0x211d3a */
    if (CC_E(fl)) goto L_211D3A;
L_211D2E: ;
    /* 211D2E: mov eax, 0xfffffffc */
    eax = 0xFFFFFFFCu;
    /* 211D33: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 211D34: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 211D35: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 211D36: mov esp, ebp */
    esp = ebp;
    /* 211D38: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 211D39: ret  */
    goto Lret;
L_211D3A: ;
    /* 211D3A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211D3C: mov ecx, 0x42 */
    ecx = 0x42u;
    /* 211D41: lea edi, [esp + 0x38] */
    edi = (esp + 0x38u);
    /* 211D45: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 211D47: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 211D4A: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 211D4C: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 211D50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211D51: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211D52: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 211D57: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 211D5A: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 211D5D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 211D60: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211D62: mov dword ptr [esp + 0x130], ecx */
    P_U32((esp + 0x130u), 0) = (uint32_t)(ecx);
    /* 211D69: je 0x211e74 */
    if (CC_E(fl)) goto L_211E74;
    /* 211D6F: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 211D72: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211D73: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211D74: call 0x21e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021E550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 211D79: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 211D7C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211D7E: je 0x211e74 */
    if (CC_E(fl)) goto L_211E74;
    /* 211D84: mov edi, dword ptr [eax + 0x100] */
    edi = U32((eax + 0x100u), 0);
    /* 211D8A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 211D8C: je 0x211e74 */
    if (CC_E(fl)) goto L_211E74;
    /* 211D92: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 211D94: mov ecx, dword ptr [esp + 0x130] */
    ecx = P_U32((esp + 0x130u), 0);
    /* 211D9B: test dword ptr [eax + 0xf8], ecx */
    (void)lf_logic(&fl, U32((eax + 0xF8u), 0) & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 211DA1: je 0x211e74 */
    if (CC_E(fl)) goto L_211E74;
    /* 211DA7: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 211DAA: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 211DAD: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211DAF: je 0x211e76 */
    if (CC_E(fl)) goto L_211E76;
    /* 211DB5: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 211DB8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211DBA: je 0x211dc5 */
    if (CC_E(fl)) goto L_211DC5;
    /* 211DBC: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 211DBF: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 211DC2: mov dword ptr [esi + 0x2c], edx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edx);
L_211DC5: ;
    /* 211DC5: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 211DC7: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 211DC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211DCA: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 211DCE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211DCF: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 211DD4: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 211DD7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 211DDA: cmp eax, 0x100000 */
    (void)lf_sub(&fl, eax, 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 211DDF: jne 0x211dec */
    if (CC_NE(fl)) goto L_211DEC;
    /* 211DE1: or dword ptr [esp + 0x130], 0x800000 */
    P_U32((esp + 0x130u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0x130u), 0) | 0x800000u, 0xFFFFFFFFu, 0x80000000u));
L_211DEC: ;
    /* 211DEC: mov edx, dword ptr [esi + 0xac] */
    edx = U32((esi + 0xACu), 0);
    /* 211DF2: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 211DF5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211DF6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211DF7: push 0x211300 */
    esp -= 4;
    P_U32(esp, 0) = 0x211300u;
    /* 211DFC: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 211E00: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211E01: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211E02: call 0x21f750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0021F750)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 211E07: mov ebx, eax */
    ebx = eax;
    /* 211E09: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 211E0C: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 211E0E: jne 0x211e19 */
    if (CC_NE(fl)) goto L_211E19;
    /* 211E10: mov dword ptr [esi + 0x10], 0xffffffff */
    U32((esi + 0x10u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 211E17: jmp 0x211e1c */
    goto L_211E1C;
L_211E19: ;
    /* 211E19: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
L_211E1C: ;
    /* 211E1C: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 211E1E: jne 0x211e74 */
    if (CC_NE(fl)) goto L_211E74;
    /* 211E20: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 211E23: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 211E27: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211E28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211E29: call 0x21e550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021E550)(P_U32(esp, 0), P_U32(esp, 4));
    /* 211E2E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 211E31: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211E33: jne 0x211e3e */
    if (CC_NE(fl)) goto L_211E3E;
    /* 211E35: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211E36: call 0x211b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211B80)(P_U32(esp, 0));
    /* 211E3B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_211E3E: ;
    /* 211E3E: cmp dword ptr [ebp + 0x10], 0x100000 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 211E45: jne 0x211e6b */
    if (CC_NE(fl)) goto L_211E6B;
    /* 211E47: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 211E4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211E4B: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 211E4F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211E51: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211E52: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211E53: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 211E57: mov dword ptr [esp + 0x1c], 0x64656c75 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x64656C75u);
    /* 211E5F: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 211E63: call 0x211300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211300)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 211E68: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_211E6B: ;
    /* 211E6B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211E6C: call 0x211220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211220)(P_U32(esp, 0));
    /* 211E71: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_211E74: ;
    /* 211E74: mov eax, ebx */
    eax = ebx;
L_211E76: ;
    /* 211E76: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 211E77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 211E78: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 211E79: mov esp, ebp */
    esp = ebp;
    /* 211E7B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 211E7C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
