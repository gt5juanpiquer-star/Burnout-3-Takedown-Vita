// @difftest args=s0:f32 ret=st0 calls=fn_00257860: zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x00175D40 — elevado automáticamente de 10 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 10 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <math.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_v)(void);

float fn_00175D40(float a_s0)
{
    XB_COV(736);
    XB_SIN_ENT("fn_00175D40"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 8;
    U32(esp, 0) = 0;
    F32(esp, 4) = a_s0;
    /* 175D40: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x4u), 0)));
    /* 175D44: call 0x257860 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(acosf(x87_f32(fp[0])));      /* 0x257860 = _CIacos del CRT (ST0 = acos(ST0)); sustituido por acosf del anfitrión */
    /* 175D49: ret  */
    fret = x87_f32(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
