/* 0x002FCB1B — elevado automáticamente de 36 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FA8AE(void);
extern void fn_002FC82E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FCB1B(uint32_t ecx)
{
    XB_COV(7331);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2FCB1B: ;
    /* 2FCB1B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCB1C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FCB1E: mov esi, ecx */
    esi = ecx;
    /* 2FCB20: call 0x2fa8ae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA8AE)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FCB25: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCB27: jl 0x2fcb3d */
    if (CC_L(fl)) goto L_2FCB3D;
    /* 2FCB29: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 2FCB2F: test byte ptr [ecx + 0xa], 4 */
    (void)lf_logic(&fl, U8((ecx + 0xAu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 2FCB33: jne 0x2fcb3d */
    if (CC_NE(fl)) goto L_2FCB3D;
    /* 2FCB35: mov ecx, esi */
    ecx = esi;
    /* 2FCB37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FCB38: jmp 0x2fc82e */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC82E)(ecx);
    esp -= 4;
    goto Lret;
L_2FCB3D: ;
    /* 2FCB3D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FCB3E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
