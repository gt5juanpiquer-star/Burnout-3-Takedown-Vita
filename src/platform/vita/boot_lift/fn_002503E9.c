/* 0x002503E9 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002502C9(void);
extern void fn_002503BD(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002503E9(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(6783);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2503E9: ;
    /* 2503E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2503EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2503EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2503EC: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 2503F0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2503F2: mov esi, ecx */
    esi = ecx;
    /* 2503F4: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 2503F6: call 0x2503bd */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002503BD)(ecx);
    /* 2503FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2503FD: je 0x250431 */
    if (CC_E(fl)) goto L_250431;
    /* 2503FF: cmp dword ptr [esi + 0x54], ebx */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 250402: jbe 0x25042b */
    if (CC_BE(fl)) goto L_25042B;
    /* 250404: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 250407: lea ecx, [esi + 0x18] */
    ecx = (esi + 0x18u);
    /* 25040A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 25040C: cmp edx, dword ptr [eax] */
    (void)lf_sub(&fl, edx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25040E: jne 0x25042b */
    if (CC_NE(fl)) goto L_25042B;
    /* 250410: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 250413: cmp edx, dword ptr [eax + 4] */
    (void)lf_sub(&fl, edx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250416: jne 0x25042b */
    if (CC_NE(fl)) goto L_25042B;
    /* 250418: lea eax, [esi + 0x1c] */
    eax = (esi + 0x1Cu);
    /* 25041B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25041C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25041D: mov ecx, esi */
    ecx = esi;
    /* 25041F: call 0x2502c9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002502C9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250424: dec dword ptr [esi + 0x54] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x54u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 250427: mov ebx, eax */
    ebx = eax;
    /* 250429: jmp 0x250431 */
    goto L_250431;
L_25042B: ;
    /* 25042B: mov dword ptr [edi], 1 */
    U32((edi), 0) = (uint32_t)(0x1u);
L_250431: ;
    /* 250431: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 250432: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 250433: mov eax, ebx */
    eax = ebx;
    /* 250435: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 250436: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
