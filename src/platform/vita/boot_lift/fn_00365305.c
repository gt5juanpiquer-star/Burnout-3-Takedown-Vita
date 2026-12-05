/* 0x00365305 — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365134(void);
extern void fn_00365762(void);
extern void fn_00366AF6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00365305(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8714);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_365305: ;
    /* 365305: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365306: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365307: mov edi, ecx */
    edi = ecx;
    /* 365309: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36530B: cmp byte ptr [edi], 5 */
    (void)lf_sub(&fl, U8((edi), 0), 0x5u, 0xFFu, 0x80u);
    /* 36530E: jne 0x365333 */
    if (CC_NE(fl)) goto L_365333;
    /* 365310: call 0x365134 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365134)(ecx);
    /* 365315: mov ebx, eax */
    ebx = eax;
    /* 365317: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 36531A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36531C: je 0x365333 */
    if (CC_E(fl)) goto L_365333;
    /* 36531E: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 365321: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 365325: and dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 365329: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36532A: call 0x365762 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365762)(P_U32(esp, 0));
    esp += 4;
    /* 36532F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 365331: jmp 0x365386 */
    goto L_365386;
L_365333: ;
    /* 365333: mov al, byte ptr [edi + 5] */
    SET_LO8(eax, U8((edi + 0x5u), 0));
    /* 365336: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365337: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 36533B: mov byte ptr [esi + 0x14], al */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* 36533E: mov byte ptr [esi + 0x15], 0 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x0u);
    /* 365342: mov byte ptr [esi + 0x16], 0 */
    U8((esi + 0x16u), 0) = (uint8_t)(0x0u);
    /* 365346: movzx ax, byte ptr [edi + 6] */
    SET_LO16(eax, U8((edi + 0x6u), 0));
    /* 36534B: mov word ptr [esi + 0x1c], ax */
    U16((esi + 0x1Cu), 0) = (uint16_t)(LO16(eax));
    /* 36534F: mov al, byte ptr [edi + 4] */
    SET_LO8(eax, U8((edi + 0x4u), 0));
    /* 365352: and dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 365356: shr al, 7 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u));
    /* 365359: mov byte ptr [esi + 0x1e], al */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(eax));
    /* 36535C: mov byte ptr [esi + 1], 2 */
    U8((esi + 0x1u), 0) = (uint8_t)(0x2u);
    /* 365360: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 365363: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365364: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 365367: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365368: call 0x366af6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00366AF6)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 36536D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36536F: jl 0x365381 */
    if (CC_L(fl)) goto L_365381;
    /* 365371: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 365373: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 365376: mov dword ptr [edi + 8], ecx */
    U32((edi + 0x8u), 0) = (uint32_t)(ecx);
    /* 365379: je 0x365381 */
    if (CC_E(fl)) goto L_365381;
    /* 36537B: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 36537E: mov dword ptr [ebx + 8], ecx */
    U32((ebx + 0x8u), 0) = (uint32_t)(ecx);
L_365381: ;
    /* 365381: and dword ptr [esi + 0x10], 0 */
    U32((esi + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 365385: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_365386: ;
    /* 365386: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 365387: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 365388: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
