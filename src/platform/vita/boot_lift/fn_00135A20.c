/* 0x00135A20 — elevado automáticamente de 33 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CAA40(void);
extern void fn_002F5AFB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00135A20(uint32_t ecx)
{
    XB_COV(3152);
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
L_135A20: ;
    /* 135A20: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135A21: mov esi, ecx */
    esi = ecx;
    /* 135A23: call 0x1caa40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CAA40)(ecx);
    /* 135A28: test byte ptr [esi + 0x63a4], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x63A4u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 135A2F: jne 0x135a3f */
    if (CC_NE(fl)) goto L_135A3F;
    /* 135A31: mov eax, dword ptr [esi + 0x6370] */
    eax = U32((esi + 0x6370u), 0);
    /* 135A37: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 135A39: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 135A3A: call 0x2f5afb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AFB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_135A3F: ;
    /* 135A3F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 135A40: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
