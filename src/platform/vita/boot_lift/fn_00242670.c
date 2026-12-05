/* 0x00242670 — elevado automáticamente de 126 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00242410(void);
extern void fn_002425E0(void);
extern void fn_0024E3AA(void);
extern void fn_0024E4E7(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00242670(uint32_t eax, uint32_t ecx)
{
    XB_COV(6297);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_242670: ;
    /* 242670: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242671: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242672: mov edi, eax */
    edi = eax;
    /* 242674: mov esi, ecx */
    esi = ecx;
    /* 242676: cmp dword ptr [esi + 0x68], edi */
    (void)lf_sub(&fl, U32((esi + 0x68u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 242679: jne 0x242683 */
    if (CC_NE(fl)) goto L_242683;
    /* 24267B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24267C: mov eax, 1 */
    eax = 0x1u;
    /* 242681: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 242682: ret  */
    goto Lret;
L_242683: ;
    /* 242683: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 242685: call 0x2425e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002425E0)(esi, P_U32(esp, 0));
    /* 24268A: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 24268D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 242690: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 242693: je 0x2426a9 */
    if (CC_E(fl)) goto L_2426A9;
    /* 242695: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242696: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 242698: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242699: call 0x24e4e7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E4E7)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24269E: and dword ptr [esi + 0x60], 0xffffffaf */
    U32((esi + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x60u), 0) & 0xFFFFFFAFu, 0xFFFFFFFFu, 0x80000000u));
    /* 2426A2: mov dword ptr [esi + 0x68], 0xffffffff */
    U32((esi + 0x68u), 0) = (uint32_t)(0xFFFFFFFFu);
L_2426A9: ;
    /* 2426A9: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2426AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2426AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2426AD: call 0x24e3aa */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E3AA)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2426B2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2426B4: jne 0x2426b9 */
    if (CC_NE(fl)) goto L_2426B9;
    /* 2426B6: mov dword ptr [esi + 0x68], edi */
    U32((esi + 0x68u), 0) = (uint32_t)(edi);
L_2426B9: ;
    /* 2426B9: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 2426BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2426BD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2426BF: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2426C1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2426C3: sete bl */
    SET_LO8(ebx, (CC_E(fl) ? 1u : 0u));
    /* 2426C6: call 0x2425e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002425E0)(esi, P_U32(esp, 0));
    /* 2426CB: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* 2426CE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2426D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2426D3: je 0x2426e8 */
    if (CC_E(fl)) goto L_2426E8;
    /* 2426D5: mov eax, 1 */
    eax = 0x1u;
    /* 2426DA: mov edi, esi */
    edi = esi;
    /* 2426DC: mov dword ptr [esi + 0x64], 0 */
    U32((esi + 0x64u), 0) = (uint32_t)(0x0u);
    /* 2426E3: call 0x242410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242410)(eax, edi);
L_2426E8: ;
    /* 2426E8: mov eax, ebx */
    eax = ebx;
    /* 2426EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2426EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2426EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2426ED: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
