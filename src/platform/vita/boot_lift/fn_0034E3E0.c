/* 0x0034E3E0 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351830(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_0034E3E0_nat(uint32_t h, uint32_t edx, uint32_t out);
uint32_t fn_0034E3E0(uint32_t eax, uint32_t edx, uint32_t a_s0)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034E3E0U), 0)) return fn_0034E3E0_nat(eax, edx, a_s0);
    XB_COV(8446);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34E3E0: ;
    /* 34E3E0: mov ecx, dword ptr [0x35fee8] */
    ecx = U32(0x0035FEE8u, 0);
    /* 34E3E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E3E7: mov esi, eax */
    esi = eax;
    /* 34E3E9: shr esi, 8 */
    esi = lf_shr(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E3EC: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E3F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34E3F2: mov edi, dword ptr [ecx + esi*4 + 0x7d4] */
    edi = U32((ecx + esi * 4 + 0x7D4u), 0);
    /* 34E3F9: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34E3FC: mov esi, dword ptr [eax + edi + 0xc] */
    esi = U32((eax + edi + 0xCu), 0);
    /* 34E400: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34E402: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34E405: jne 0x34e41f */
    if (CC_NE(fl)) goto L_34E41F;
    /* 34E407: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 34E409: cmp eax, dword ptr [ecx + 0x2c] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34E40C: jne 0x34e415 */
    if (CC_NE(fl)) goto L_34E415;
    /* 34E40E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34E410: call 0x351830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351830)(P_U32(esp, 0));
    esp += 4;
L_34E415: ;
    /* 34E415: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34E416: mov eax, 0x88760828 */
    eax = 0x88760828u;
    /* 34E41B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E41C: ret 4 */
    goto Lret;
L_34E41F: ;
    /* 34E41F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34E421: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 34E424: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 34E428: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 34E42A: je 0x34e436 */
    if (CC_E(fl)) goto L_34E436;
    /* 34E42C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 34E42E: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 34E430: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 34E433: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_34E436: ;
    /* 34E436: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34E437: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34E439: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34E43A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
