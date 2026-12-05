/* 0x002FEB96 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FE9A1(void);
extern void fn_002FEAD6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FEB96(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7401);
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
L_2FEB96: ;
    /* 2FEB96: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB97: mov ebp, esp */
    ebp = esp;
    /* 2FEB99: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB9A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB9B: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FEB9F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEBA0: mov esi, ecx */
    esi = ecx;
    /* 2FEBA2: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FEBA5: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FEBAA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FEBAC: mov eax, dword ptr [eax*4 + 0x3007e8] */
    eax = U32((eax * 4 + 0x3007E8u), 0);
    /* 2FEBB3: test byte ptr [eax - 0x13ffefa], 1 */
    (void)lf_logic(&fl, U8((eax + 0xFEC00106u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FEBBA: je 0x2febc3 */
    if (CC_E(fl)) goto L_2FEBC3;
    /* 2FEBBC: mov ecx, esi */
    ecx = esi;
    /* 2FEBBE: call 0x2fead6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FEAD6)(ecx);
L_2FEBC3: ;
    /* 2FEBC3: cmp dword ptr [ebp + 8], -1 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEBC7: je 0x2febd3 */
    if (CC_E(fl)) goto L_2FEBD3;
    /* 2FEBC9: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEBCC: mov ecx, esi */
    ecx = esi;
    /* 2FEBCE: call 0x2fe9a1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FE9A1)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FEBD3: ;
    /* 2FEBD3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FEBD5: mov eax, dword ptr [eax*4 + 0x3007e8] */
    eax = U32((eax * 4 + 0x3007E8u), 0);
    /* 2FEBDC: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FEBDF: mov byte ptr [eax - 0x13ffef5], 0x1d */
    U8((eax + 0xFEC0010Bu), 0) = (uint8_t)(0x1Du);
    /* 2FEBE6: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FEBEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FEBEC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FEBED: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
