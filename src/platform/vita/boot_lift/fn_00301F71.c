/* 0x00301F71 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D1DBD(void);
extern void fn_001D2CD9(void);
extern void fn_0024D6AE(void);
extern void fn_003010A0(void);
extern void fn_003018AB(void);
extern void fn_003027E1(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00301F71(uint32_t ecx)
{
    XB_COV(7460);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_301F71: ;
    /* 301F71: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301F72: mov ebp, esp */
    ebp = esp;
    /* 301F74: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301F75: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301F76: mov esi, ecx */
    esi = ecx;
    /* 301F78: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* 301F7B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301F7C: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 301F7F: mov dword ptr [esi], 0x36c564 */
    U32((esi), 0) = (uint32_t)(0x36C564u);
    /* 301F85: call 0x3010a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003010A0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 301F8A: jmp 0x301f92 */
    goto L_301F92;
L_301F8C: ;
    /* 301F8C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301F8D: call 0x3018ab */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003018AB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
L_301F92: ;
    /* 301F92: test byte ptr [esi + 0x40], 8 */
    (void)lf_logic(&fl, U8((esi + 0x40u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 301F96: jne 0x301f8c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_301F8C; }
    /* 301F98: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 301F9B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301F9D: je 0x301fa5 */
    if (CC_E(fl)) goto L_301FA5;
    /* 301F9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301FA0: call 0x24d6ae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0024D6AE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
L_301FA5: ;
    /* 301FA5: cmp byte ptr [esi + 0x3c], 0 */
    (void)lf_sub(&fl, U8((esi + 0x3Cu), 0), 0x0u, 0xFFu, 0x80u);
    /* 301FA9: jne 0x301fb3 */
    if (CC_NE(fl)) goto L_301FB3;
    /* 301FAB: push dword ptr [esi + 0x48] */
    { uint32_t lf_v = U32((esi + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301FAE: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_301FB3: ;
    /* 301FB3: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 301FB6: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 301FB9: je 0x301fc1 */
    if (CC_E(fl)) goto L_301FC1;
    /* 301FBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301FBC: call 0x3027e1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003027E1)(P_U32(esp, 0));
    esp += 4;
L_301FC1: ;
    /* 301FC1: mov esi, dword ptr [esi + 0x34] */
    esi = U32((esi + 0x34u), 0);
    /* 301FC4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301FC6: je 0x301fd3 */
    if (CC_E(fl)) goto L_301FD3;
    /* 301FC8: push 0x64820002 */
    esp -= 4;
    P_U32(esp, 0) = 0x64820002u;
    /* 301FCD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301FCE: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_301FD3: ;
    /* 301FD3: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301FD6: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 301FDC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301FDD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 301FDE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
