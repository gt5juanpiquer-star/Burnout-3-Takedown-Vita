/* 0x0021EF30 — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021E240(void);
extern void fn_0021E9A0(void);
extern void fn_00221820(void);
extern void fn_00225F10(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0021EF30(uint32_t a_s0)
{
    XB_COV(5910);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(672), esp;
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
    esp = lf_base + 672 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_21EF30: ;
    /* 21EF30: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EF31: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 21EF35: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 21EF38: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21EF3A: je 0x21ef4a */
    if (CC_E(fl)) goto L_21EF4A;
    /* 21EF3C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EF3D: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(P_U32(esp, 0));
    /* 21EF40: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EF43: mov dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x0u);
L_21EF4A: ;
    /* 21EF4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EF4B: call 0x21e240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021E240)(P_U32(esp, 0));
    /* 21EF50: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EF51: call 0x21e9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021E9A0)(P_U32(esp, 0));
    /* 21EF56: mov eax, dword ptr [esi + 0xd64] */
    eax = U32((esi + 0xD64u), 0);
    /* 21EF5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EF5D: call 0x225f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00225F10)(P_U32(esp, 0));
    /* 21EF62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EF63: call 0x21e240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021E240)(P_U32(esp, 0));
    /* 21EF68: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 21EF6B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EF6C: call 0x221820 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00221820)(edi, P_U32(esp, 0));
    /* 21EF71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21EF72: call dword ptr [esi + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((esi + 0x4u), 0))(P_U32(esp, 0));
    /* 21EF75: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21EF78: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21EF79: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
