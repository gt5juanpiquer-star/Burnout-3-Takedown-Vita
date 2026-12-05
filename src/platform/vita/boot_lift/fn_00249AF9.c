/* 0x00249AF9 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __ctrandisp1 [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002499AB(void);
extern void fn_00249B2C(void);
extern void fn_00249D60(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00249AF9(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6506);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_249AF9: ;
    /* 249AF9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249AFA: mov ebp, esp */
    ebp = esp;
    /* 249AFC: add esp, 0xfffffd30 */
    esp = lf_add(&fl, esp, 0xFFFFFD30u, 0xFFFFFFFFu, 0x80000000u);
    /* 249B02: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249B03: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249B06: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249B09: call 0x249b2c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00249B2C)(P_U32(esp, 0), P_U32(esp, 4));
    /* 249B0E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 249B11: wait  */
    /* 249B12: fnstcw word ptr [ebp - 0xa4] */
    U16((ebp + 0xFFFFFF5Cu), 0) = fcw;
    /* 249B18: and byte ptr [ebp - 0x2c8], 0xfd */
    U8((ebp + 0xFFFFFD38u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFD38u), 0) & 0xFDu, 0xFFu, 0x80u));
    /* 249B1F: call 0x249d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00249D60)(edx, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 249B24: call 0x2499ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002499AB)(ebp);
    /* 249B29: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 249B2A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 249B2B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
