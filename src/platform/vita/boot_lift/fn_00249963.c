/* 0x00249963 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __ctrandisp2 [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002499AB(void);
extern void fn_00249B2C(void);
extern void fn_00249DC7(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00249963(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6503);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_249963: ;
    /* 249963: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249964: mov ebp, esp */
    ebp = esp;
    /* 249966: add esp, 0xfffffd30 */
    esp = lf_add(&fl, esp, 0xFFFFFD30u, 0xFFFFFFFFu, 0x80000000u);
    /* 24996C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24996D: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249970: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249973: call 0x249b2c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00249B2C)(P_U32(esp, 0), P_U32(esp, 4));
    /* 249978: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 24997B: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24997E: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249981: call 0x249b2c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00249B2C)(P_U32(esp, 0), P_U32(esp, 4));
    /* 249986: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 249989: wait  */
    /* 24998A: fnstcw word ptr [ebp - 0xa4] */
    U16((ebp + 0xFFFFFF5Cu), 0) = fcw;
    /* 249990: or byte ptr [ebp - 0x2c8], 2 */
    U8((ebp + 0xFFFFFD38u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFD38u), 0) | 0x2u, 0xFFu, 0x80u));
    /* 249997: mov byte ptr [ebp - 0x8f], 1 */
    U8((ebp + 0xFFFFFF71u), 0) = (uint8_t)(0x1u);
    /* 24999E: call 0x249dc7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00249DC7)(edx, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2499A3: call 0x2499ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002499AB)(ebp);
    /* 2499A8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2499A9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2499AA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
