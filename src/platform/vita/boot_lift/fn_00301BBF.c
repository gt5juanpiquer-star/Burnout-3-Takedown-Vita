/* 0x00301BBF — elevado automáticamente de 407 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D1891(void);
extern void fn_001D19C8(void);
extern void fn_001D1B2F(void);
extern void fn_001D1CEB(void);
extern void fn_001D1D58(void);
extern void fn_0030121B(void);
extern void fn_0030130B(void);
extern void fn_0030155B(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00301BBF(uint32_t ecx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(7454);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_301BBF: ;
    /* 301BBF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301BC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301BC1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301BC2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301BC3: mov esi, ecx */
    esi = ecx;
    /* 301BC5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301BC7: cmp dword ptr [esi + 0x9c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x9Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301BCD: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 301BD5: jbe 0x301cea */
    if (CC_BE(fl)) goto L_301CEA;
    /* 301BDB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301BDC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_301BDD: ;
    /* 301BDD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301BDE: push dword ptr [esi + 0x5c] */
    { uint32_t lf_v = U32((esi + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301BE1: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 301BE6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301BE8: je 0x301ce8 */
    if (CC_E(fl)) goto L_301CE8;
    /* 301BEE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301BEF: push dword ptr [esi + 0x50] */
    { uint32_t lf_v = U32((esi + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301BF2: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 301BF7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301BF9: jne 0x301c17 */
    if (CC_NE(fl)) goto L_301C17;
    /* 301BFB: cmp dword ptr [esp + 0x10], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301BFF: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 301C02: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301C04: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 301C08: jne 0x301c17 */
    if (CC_NE(fl)) goto L_301C17;
    /* 301C0A: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 301C0D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301C0F: je 0x301c17 */
    if (CC_E(fl)) goto L_301C17;
    /* 301C11: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301C12: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_301C17: ;
    /* 301C17: lea ebp, [esi + 0x7c] */
    ebp = (esi + 0x7Cu);
    /* 301C1A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301C1B: call dword ptr [0x36bc20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC20u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 301C21: cmp dword ptr [esp + 0x10], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301C25: je 0x301cd1 */
    if (CC_E(fl)) goto L_301CD1;
    /* 301C2B: lea eax, [esi + 0xb4] */
    eax = (esi + 0xB4u);
    /* 301C31: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 301C33: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301C35: je 0x301cd1 */
    if (CC_E(fl)) goto L_301CD1;
    /* 301C3B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301C3C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 301C3E: push dword ptr [esi + 0xa4] */
    { uint32_t lf_v = U32((esi + 0xA4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301C44: mov ecx, esi */
    ecx = esi;
    /* 301C46: push dword ptr [esi + 0x38] */
    { uint32_t lf_v = U32((esi + 0x38u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301C49: call 0x30130b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0030130B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 16;
    /* 301C4E: mov ebx, eax */
    ebx = eax;
    /* 301C50: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 301C52: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 301C56: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301C57: lea eax, [esi + 0x64] */
    eax = (esi + 0x64u);
    /* 301C5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301C5B: push dword ptr [esi + 0x60] */
    { uint32_t lf_v = U32((esi + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301C5E: call 0x1d1d58 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1D58)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 301C63: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301C65: jne 0x301c8c */
    if (CC_NE(fl)) goto L_301C8C;
    /* 301C67: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 301C6C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301C6E: jg 0x301c79 */
    if (CC_G(fl)) goto L_301C79;
    /* 301C70: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 301C75: mov ebx, eax */
    ebx = eax;
    /* 301C77: jmp 0x301c8c */
    goto L_301C8C;
L_301C79: ;
    /* 301C79: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 301C7E: mov ebx, eax */
    ebx = eax;
    /* 301C80: and ebx, 0xffff */
    ebx = lf_logic(&fl, ebx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 301C86: or ebx, 0x80070000 */
    ebx = lf_logic(&fl, ebx | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
L_301C8C: ;
    /* 301C8C: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301C8E: jl 0x301c9c */
    if (CC_L(fl)) goto L_301C9C;
    /* 301C90: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 301C93: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301C94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301C95: call 0x30121b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0030121B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 301C9A: mov ebx, eax */
    ebx = eax;
L_301C9C: ;
    /* 301C9C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 301C9E: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 301CA1: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 301CA3: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 301CA6: lea eax, [esi + 0xac] */
    eax = (esi + 0xACu);
    /* 301CAC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 301CAE: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 301CB0: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 301CB3: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 301CB6: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 301CB8: dec dword ptr [esi + 0xa0] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0xA0u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0xA0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 301CBE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301CBF: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 301CC5: cmp ebx, 0x80004004 */
    (void)lf_sub(&fl, ebx, 0x80004004u, 0xFFFFFFFFu, 0x80000000u);
    /* 301CCB: je 0x301ce6 */
    if (CC_E(fl)) goto L_301CE6;
    /* 301CCD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301CCF: jmp 0x301cd8 */
    goto L_301CD8;
L_301CD1: ;
    /* 301CD1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301CD2: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_301CD8: ;
    /* 301CD8: cmp dword ptr [esi + 0x9c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x9Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 301CDE: ja 0x301bdd */
    if (CC_A(fl)) { XB_PUNTO(); goto L_301BDD; }
    /* 301CE4: jmp 0x301ce8 */
    goto L_301CE8;
L_301CE6: ;
    /* 301CE6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_301CE8: ;
    /* 301CE8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 301CE9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_301CEA: ;
    /* 301CEA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301CEB: mov dword ptr [esi + 0x78], ebx */
    U32((esi + 0x78u), 0) = (uint32_t)(ebx);
    /* 301CEE: call 0x1d1b2f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1B2F)(P_U32(esp, 0));
    esp += 4;
    /* 301CF3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301CF4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 301CF5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301CF6: mov esi, ecx */
    esi = ecx;
    /* 301CF8: cmp dword ptr [esi + 0x58], 0 */
    (void)lf_sub(&fl, U32((esi + 0x58u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 301CFC: jne 0x301d1f */
    if (CC_NE(fl)) goto L_301D1F;
    /* 301CFE: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301D01: call 0x30155b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030155B)(P_U32(esp, 0));
    esp += 4;
    /* 301D06: imul eax, dword ptr [0x31adc0] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32(0x0031ADC0u, 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 301D0D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 301D0F: mov ecx, 0x3e8 */
    ecx = 0x3E8u;
    /* 301D14: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 301D16: imul eax, dword ptr [esi + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 301D1A: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 301D1C: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
L_301D1F: ;
    /* 301D1F: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 301D22: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301D23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301D24: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 301D28: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 301D2B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 301D2D: mov edx, eax */
    edx = eax;
    /* 301D2F: jbe 0x301d33 */
    if (CC_BE(fl)) goto L_301D33;
    /* 301D31: mov edx, ecx */
    edx = ecx;
L_301D33: ;
    /* 301D33: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 301D35: mov ecx, edx */
    ecx = edx;
    /* 301D37: mov ebx, ecx */
    ebx = ecx;
    /* 301D39: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 301D3C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301D3E: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 301D40: mov ecx, ebx */
    ecx = ebx;
    /* 301D42: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 301D45: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 301D47: sub dword ptr [esi + 0x58], edx */
    U32((esi + 0x58u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x58u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 301D4A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 301D4B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 301D4C: jne 0x301d52 */
    if (CC_NE(fl)) goto L_301D52;
    /* 301D4E: and dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_301D52: ;
    /* 301D52: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301D53: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
