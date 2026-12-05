/* 0x0024A02B — elevado automáticamente de 42 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __math_exit [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00249F43(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0024A02B(uint32_t ecx, uint32_t edx)
{
    XB_COV(6511);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
L_24A02B: ;
    /* 24A02B: mov ax, word ptr [esp] */
    SET_LO16(eax, U16((esp), 0));
    /* 24A02F: cmp ax, 0x27f */
    (void)lf_sub(&fl, LO16(eax), 0x27Fu, 0xFFFFu, 0x8000u);
    /* 24A033: je 0x24a053 */
    if (CC_E(fl)) goto L_24A053;
    /* 24A035: and ax, 0x20 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0x20u, 0xFFFFu, 0x8000u));
    /* 24A039: je 0x24a050 */
    if (CC_E(fl)) goto L_24A050;
    /* 24A03B: wait  */
    /* 24A03C: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A03E: and ax, 0x20 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0x20u, 0xFFFFu, 0x8000u));
    /* 24A042: je 0x24a050 */
    if (CC_E(fl)) goto L_24A050;
    /* 24A044: mov eax, 8 */
    eax = 0x8u;
    /* 24A049: call 0x249f43 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_00249F43)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 24A04E: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 24A04F: ret  */
    goto Lret;
L_24A050: ;
    /* 24A050: fldcw word ptr [esp] */
    fcw = U16((esp), 0);
L_24A053: ;
    /* 24A053: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 24A054: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
