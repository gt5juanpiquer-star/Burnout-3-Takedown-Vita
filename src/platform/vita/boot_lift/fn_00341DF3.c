/* 0x00341DF3 — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341DBB(void);
extern void fn_003492A5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00341DF3(uint32_t ecx)
{
    XB_COV(8242);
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
L_341DF3: ;
    /* 341DF3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341DF4: mov esi, ecx */
    esi = ecx;
    /* 341DF6: call 0x341dbb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341DBB)(ecx);
    /* 341DFB: test byte ptr [esi], 0x80 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x80u, 0xFFu, 0x80u);
    /* 341DFE: je 0x341e16 */
    if (CC_E(fl)) goto L_341E16;
    /* 341E00: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 341E03: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341E05: je 0x341e0e */
    if (CC_E(fl)) goto L_341E0E;
    /* 341E07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341E08: call dword ptr [0x36bcc8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCC8u, 0))(P_U32(esp, 0));
    esp += 4;
L_341E0E: ;
    /* 341E0E: and dword ptr [esi + 0x50], 0 */
    U32((esi + 0x50u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x50u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 341E12: and dword ptr [esi + 0x54], 0 */
    U32((esi + 0x54u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x54u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_341E16: ;
    /* 341E16: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 341E1B: mov ecx, esi */
    ecx = esi;
    /* 341E1D: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 341E22: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 341E23: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
