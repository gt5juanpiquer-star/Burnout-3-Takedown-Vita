/* 0x002FEC92 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F791E(void);
extern void fn_002FEB48(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FEC92(uint32_t ecx)
{
    XB_COV(7403);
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
L_2FEC92: ;
    /* 2FEC92: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEC93: mov ebp, esp */
    ebp = esp;
    /* 2FEC95: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEC96: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEC97: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FEC9B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEC9C: mov esi, ecx */
    esi = ecx;
    /* 2FEC9E: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FECA1: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FECA6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FECA8: mov ecx, esi */
    ecx = esi;
    /* 2FECAA: call 0x2feb48 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FEB48)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FECAF: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 2FECB2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FECB4: je 0x2fecc0 */
    if (CC_E(fl)) goto L_2FECC0;
    /* 2FECB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FECB7: call 0x2f791e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F791E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2FECBC: and dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FECC0: ;
    /* 2FECC0: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 2FECC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FECC5: je 0x2fecd1 */
    if (CC_E(fl)) goto L_2FECD1;
    /* 2FECC7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FECC8: call 0x2f791e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F791E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2FECCD: and dword ptr [esi + 0x20], 0 */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2FECD1: ;
    /* 2FECD1: and dword ptr [esi + 0x1c], 0 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FECD5: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FECD8: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FECDD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FECDE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FECDF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
