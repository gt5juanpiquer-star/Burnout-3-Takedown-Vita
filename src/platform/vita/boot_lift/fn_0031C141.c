/* 0x0031C141 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B88D(void);
extern void fn_0032A69F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0031C141(uint32_t ecx)
{
    XB_COV(7633);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_31C141: ;
    /* 31C141: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C142: mov esi, ecx */
    esi = ecx;
    /* 31C144: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C145: lea edi, [esi + 0x734] */
    edi = (esi + 0x734u);
    /* 31C14B: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31C14D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C14F: je 0x31c15a */
    if (CC_E(fl)) goto L_31C15A;
    /* 31C151: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C152: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31C157: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31C15A: ;
    /* 31C15A: lea edi, [esi + 0x730] */
    edi = (esi + 0x730u);
    /* 31C160: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31C162: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31C164: je 0x31c171 */
    if (CC_E(fl)) goto L_31C171;
    /* 31C166: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31C167: mov ecx, esi */
    ecx = esi;
    /* 31C169: call 0x32a69f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A69F)(P_U32(esp, 0));
    esp += 4;
    /* 31C16E: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31C171: ;
    /* 31C171: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31C172: mov dword ptr [esi + 0x738], 8 */
    U32((esi + 0x738u), 0) = (uint32_t)(0x8u);
    /* 31C17C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31C17D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
