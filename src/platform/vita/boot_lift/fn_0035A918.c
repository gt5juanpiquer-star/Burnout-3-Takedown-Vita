/* 0x0035A918 — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0035A7B8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0035A918(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8644);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_35A918: ;
    /* 35A918: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 35A91C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A91D: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 35A91F: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 35A921: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 35A922: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A924: je 0x35a94d */
    if (CC_E(fl)) goto L_35A94D;
    /* 35A926: mov eax, dword ptr [ecx + eax*4 + 0x138] */
    eax = U32((ecx + eax * 4 + 0x138u), 0);
    /* 35A92D: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35A932: mov dword ptr [esi + 0x400784], eax */
    U32((esi + 0x400784u), 0) = (uint32_t)(eax);
    /* 35A938: mov dword ptr [esi + 0x400788], edx */
    U32((esi + 0x400788u), 0) = (uint32_t)(edx);
    /* 35A93E: call 0x35a7b8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0035A7B8)(ecx);
    /* 35A943: mov dword ptr [esi + 0x400144], 0x10000000 */
    U32((esi + 0x400144u), 0) = (uint32_t)(0x10000000u);
L_35A94D: ;
    /* 35A94D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35A94E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
