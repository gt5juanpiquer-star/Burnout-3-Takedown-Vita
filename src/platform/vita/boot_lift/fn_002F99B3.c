/* 0x002F99B3 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F95AD(void);
extern void fn_002F9710(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F99B3(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7239);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F99B3: ;
    /* 2F99B3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F99B4: mov ebp, esp */
    ebp = esp;
    /* 2F99B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F99B7: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F99BB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F99BC: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2F99BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F99C0: lea eax, [ebx + 9] */
    eax = (ebx + 0x9u);
    /* 2F99C3: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F99C6: mov esi, ecx */
    esi = ecx;
    /* 2F99C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F99C9: lea edi, [eax + esi] */
    edi = (eax + esi);
    /* 2F99CC: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F99CF: jne 0x2f9a10 */
    if (CC_NE(fl)) goto L_2F9A10;
L_2F99D1: ;
    /* 2F99D1: lea ecx, [esi + 0xa8] */
    ecx = (esi + 0xA8u);
    /* 2F99D7: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2F99D9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F99DB: je 0x2f9a02 */
    if (CC_E(fl)) goto L_2F9A02;
    /* 2F99DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F99DE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F99DF: mov ecx, esi */
    ecx = esi;
    /* 2F99E1: call 0x2f95ad */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F95AD)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F99E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F99E8: je 0x2f9a02 */
    if (CC_E(fl)) goto L_2F9A02;
    /* 2F99EA: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2F99F0: test byte ptr [eax + 0xb], 0x60 */
    (void)lf_logic(&fl, U8((eax + 0xBu), 0) & 0x60u, 0xFFu, 0x80u);
    /* 2F99F4: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 2F99FB: jne 0x2f9a08 */
    if (CC_NE(fl)) goto L_2F9A08;
    /* 2F99FD: cmp dword ptr [edi], 0x10 */
    (void)lf_sub(&fl, U32((edi), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9A00: jb 0x2f99d1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F99D1; }
L_2F9A02: ;
    /* 2F9A02: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9A06: je 0x2f9a10 */
    if (CC_E(fl)) goto L_2F9A10;
L_2F9A08: ;
    /* 2F9A08: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9A09: mov ecx, esi */
    ecx = esi;
    /* 2F9A0B: call 0x2f9710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F9710)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F9A10: ;
    /* 2F9A10: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2F9A13: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F9A14: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F9A15: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F9A16: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F9A17: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
