/* 0x0032AA50 — elevado automáticamente de 364 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_0032C14D(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn9)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032AA50(uint32_t ecx)
{
    XB_COV(7810);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 4;
    P_U32(esp, 0) = 0;
L_32AA50: ;
    /* 32AA50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AA51: lea ebp, [esp - 0x78] */
    ebp = (esp + 0xFFFFFF88u);
    /* 32AA55: sub esp, 0xf4 */
    esp = lf_sub(&fl, esp, 0xF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AA5B: mov eax, dword ptr [ecx + 0x8bc] */
    eax = U32((ecx + 0x8BCu), 0);
    /* 32AA61: and dword ptr [ebp + 0x70], 0 */
    U32((ebp + 0x70u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x70u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32AA65: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32AA68: cmp dword ptr [eax], 0x56525347 */
    (void)lf_sub(&fl, U32((eax), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AA6E: mov dword ptr [ebp + 0x6c], ecx */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 32AA71: je 0x32aa78 */
    if (CC_E(fl)) goto L_32AA78;
    /* 32AA73: mov eax, 0x383480 */
    eax = 0x383480u;
L_32AA78: ;
    /* 32AA78: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AA79: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AA7A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AA7B: push dword ptr [ecx] */
    { uint32_t lf_v = U32((ecx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AA7D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AA7E: push 0x773514 */
    esp -= 4;
    P_U32(esp, 0) = 0x773514u;
    /* 32AA83: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32AA86: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 32AA88: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AA89: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32AA8E: mov esi, dword ptr [0x36bb8c] */
    esi = U32(0x0036BB8Cu, 0);
    /* 32AA94: mov edi, dword ptr [0x36bbdc] */
    edi = U32(0x0036BBDCu, 0);
    /* 32AA9A: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AA9D: mov ebx, 0x80 */
    ebx = 0x80u;
L_32AAA2: ;
    /* 32AAA2: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32AAA5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AAA6: lea eax, [ebp + 0x58] */
    eax = (ebp + 0x58u);
    /* 32AAA9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AAAA: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, esi)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32AAAC: and dword ptr [ebp + 0x60], 0 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x60u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32AAB0: push 0x68 */
    esp -= 4;
    P_U32(esp, 0) = 0x68u;
    /* 32AAB2: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 32AAB4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32AAB6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AAB7: lea eax, [ebp + 0x58] */
    eax = (ebp + 0x58u);
    /* 32AABA: mov dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(eax);
    /* 32AABD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32AABF: lea eax, [ebp + 0x4c] */
    eax = (ebp + 0x4Cu);
    /* 32AAC2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AAC3: lea eax, [ebp + 0x60] */
    eax = (ebp + 0x60u);
    /* 32AAC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AAC7: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 32AACA: push 0xc0100080 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0100080u;
    /* 32AACF: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AAD2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AAD3: mov dword ptr [ebp + 0x68], 0x40 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x40u);
    /* 32AADA: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 32AADC: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 32AADF: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 32AAE2: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AAE5: cmp dword ptr [eax], -1 */
    (void)lf_sub(&fl, U32((eax), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32AAE8: jne 0x32aba1 */
    if (CC_NE(fl)) goto L_32ABA1;
    /* 32AAEE: cmp dword ptr [ebp + 0x74], 0xc000003a */
    (void)lf_sub(&fl, U32((ebp + 0x74u), 0), 0xC000003Au, 0xFFFFFFFFu, 0x80000000u);
    /* 32AAF5: jne 0x32ab8e */
    if (CC_NE(fl)) goto L_32AB8E;
    /* 32AAFB: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 32AAFE: mov eax, dword ptr [eax + 0x8bc] */
    eax = U32((eax + 0x8BCu), 0);
    /* 32AB04: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32AB07: cmp dword ptr [eax], 0x56525347 */
    (void)lf_sub(&fl, U32((eax), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AB0D: je 0x32ab14 */
    if (CC_E(fl)) goto L_32AB14;
    /* 32AB0F: mov eax, 0x383480 */
    eax = 0x383480u;
L_32AB14: ;
    /* 32AB14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AB15: push 0x773550 */
    esp -= 4;
    P_U32(esp, 0) = 0x773550u;
    /* 32AB1A: lea eax, [ebp - 0x7c] */
    eax = (ebp + 0xFFFFFF84u);
    /* 32AB1D: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 32AB1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AB20: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32AB25: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AB28: lea eax, [ebp - 0x7c] */
    eax = (ebp + 0xFFFFFF84u);
    /* 32AB2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AB2C: lea eax, [ebp + 0x58] */
    eax = (ebp + 0x58u);
    /* 32AB2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AB30: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, esi)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32AB32: and dword ptr [ebp + 0x60], 0 */
    U32((ebp + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x60u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32AB36: push 0x4021 */
    esp -= 4;
    P_U32(esp, 0) = 0x4021u;
    /* 32AB3B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 32AB3D: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 32AB3F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AB40: lea eax, [ebp + 0x58] */
    eax = (ebp + 0x58u);
    /* 32AB43: mov dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(eax);
    /* 32AB46: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32AB48: lea eax, [ebp + 0x4c] */
    eax = (ebp + 0x4Cu);
    /* 32AB4B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AB4C: lea eax, [ebp + 0x60] */
    eax = (ebp + 0x60u);
    /* 32AB4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AB50: push 0x100001 */
    esp -= 4;
    P_U32(esp, 0) = 0x100001u;
    /* 32AB55: lea eax, [ebp + 0x54] */
    eax = (ebp + 0x54u);
    /* 32AB58: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AB59: mov dword ptr [ebp + 0x68], 0x40 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x40u);
    /* 32AB60: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 32AB62: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32AB64: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 32AB67: jl 0x32ab77 */
    if (CC_L(fl)) goto L_32AB77;
    /* 32AB69: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AB6C: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 32AB72: jmp 0x32aaa2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32AAA2; }
L_32AB77: ;
    /* 32AB77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_32AB78: ;
    /* 32AB78: mov esi, dword ptr [0x36bbac] */
    esi = U32(0x0036BBACu, 0);
    /* 32AB7E: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, esi)();
    /* 32AB80: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32AB82: push dword ptr [ebp + 0x74] */
    { uint32_t lf_v = U32((ebp + 0x74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AB85: jg 0x32ab93 */
    if (CC_G(fl)) goto L_32AB93;
    /* 32AB87: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, esi)();
L_32AB89: ;
    /* 32AB89: mov dword ptr [ebp + 0x70], eax */
    U32((ebp + 0x70u), 0) = (uint32_t)(eax);
    /* 32AB8C: jmp 0x32abb1 */
    goto L_32ABB1;
L_32AB8E: ;
    /* 32AB8E: push dword ptr [ebp + 0x74] */
    { uint32_t lf_v = U32((ebp + 0x74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32AB91: jmp 0x32ab78 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32AB78; }
L_32AB93: ;
    /* 32AB93: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, esi)();
    /* 32AB95: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32AB9A: or eax, 0x80070000 */
    eax = lf_logic(&fl, eax | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32AB9F: jmp 0x32ab89 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_32AB89; }
L_32ABA1: ;
    /* 32ABA1: cmp dword ptr [ebp + 0x50], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x50u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32ABA5: jne 0x32abb1 */
    if (CC_NE(fl)) goto L_32ABB1;
    /* 32ABA7: push 0xb7 */
    esp -= 4;
    P_U32(esp, 0) = 0xB7u;
    /* 32ABAC: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_32ABB1: ;
    /* 32ABB1: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 32ABB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32ABB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32ABB6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32ABB7: add ebp, 0x78 */
    ebp = lf_add(&fl, ebp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 32ABBA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32ABBB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
