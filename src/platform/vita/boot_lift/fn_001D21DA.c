/* 0x001D21DA — elevado automáticamente de 200 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: WideCharToMultiByte [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_001D2067(void);
extern void fn_0024434E(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D21DA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(4299);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_1D21DA: ;
    /* 1D21DA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D21DB: mov ebp, esp */
    ebp = esp;
    /* 1D21DD: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D21E0: cmp dword ptr [ebp + 8], 0xfde8 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xFDE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D21E7: jne 0x1d21f7 */
    if (CC_NE(fl)) goto L_1D21F7;
L_1D21E9: ;
    /* 1D21E9: push 0x57 */
    esp -= 4;
    P_U32(esp, 0) = 0x57u;
    /* 1D21EB: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D21F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D21F2: jmp 0x1d229e */
    goto L_1D229E;
L_1D21F7: ;
    /* 1D21F7: cmp dword ptr [ebp + 8], 0xfde9 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xFDE9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D21FE: jne 0x1d2216 */
    if (CC_NE(fl)) goto L_1D2216;
    /* 1D2200: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2203: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2206: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2209: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D220C: call 0x1d2067 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D2067)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D2211: jmp 0x1d229e */
    goto L_1D229E;
L_1D2216: ;
    /* 1D2216: cmp dword ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D221A: jne 0x1d21e9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D21E9; }
    /* 1D221C: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 1D221F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2221: je 0x1d2226 */
    if (CC_E(fl)) goto L_1D2226;
    /* 1D2223: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_1D2226: ;
    /* 1D2226: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1D2229: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D222C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D222D: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1D2230: jne 0x1d2239 */
    if (CC_NE(fl)) goto L_1D2239;
    /* 1D2232: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2233: call 0x24434e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024434E)(P_U32(esp, 0));
    /* 1D2238: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_1D2239: ;
    /* 1D2239: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1D223C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D223D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D223F: jne 0x1d2246 */
    if (CC_NE(fl)) goto L_1D2246;
    /* 1D2241: movzx eax, ax */
    eax = LO16(eax);
    /* 1D2244: jmp 0x1d229d */
    goto L_1D229D;
L_1D2246: ;
    /* 1D2246: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2247: movzx edi, ax */
    edi = LO16(eax);
    /* 1D224A: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D224C: jge 0x1d2252 */
    if (CC_GE(fl)) goto L_1D2252;
    /* 1D224E: push 0x7a */
    esp -= 4;
    P_U32(esp, 0) = 0x7Au;
    /* 1D2250: jmp 0x1d2295 */
    goto L_1D2295;
L_1D2252: ;
    /* 1D2252: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1D2255: and word ptr [ebp - 0x10], 0 */
    U16((ebp + 0xFFFFFFF0u), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 1D225A: mov word ptr [ebp - 0xe], cx */
    U16((ebp + 0xFFFFFFF2u), 0) = (uint16_t)(LO16(ecx));
    /* 1D225E: lea ecx, [eax + eax + 0xfffe] */
    ecx = (eax + eax + 0xFFFEu);
    /* 1D2265: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2267: mov word ptr [ebp - 6], ax */
    U16((ebp + 0xFFFFFFFAu), 0) = (uint16_t)(LO16(eax));
    /* 1D226B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D226D: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D2270: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2271: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D2274: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2275: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 1D2278: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 1D227B: mov word ptr [ebp - 8], cx */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(ecx));
    /* 1D227F: call dword ptr [0x36bc50] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC50u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D2285: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2287: jl 0x1d228d */
    if (CC_L(fl)) goto L_1D228D;
    /* 1D2289: mov eax, edi */
    eax = edi;
    /* 1D228B: jmp 0x1d229c */
    goto L_1D229C;
L_1D228D: ;
    /* 1D228D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D228E: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D2294: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1D2295: ;
    /* 1D2295: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D229A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D229C: ;
    /* 1D229C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1D229D: ;
    /* 1D229D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1D229E: ;
    /* 1D229E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D229F: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
