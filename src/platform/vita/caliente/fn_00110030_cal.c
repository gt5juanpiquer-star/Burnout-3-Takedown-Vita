/* 0x00110030 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint8_t fn_00110030_elev(uint32_t a_s0, uint32_t ecx)
{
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
    esp = lf_base + 80 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_110030: ;
    /* 110030: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110031: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 110036: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 11003A: mov esi, eax */
    esi = eax;
    /* 11003C: imul esi, esi, 7 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11003F: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 110044: mov al, byte ptr [esi + eax + 0x39b210] */
    SET_LO8(eax, U8((esi + eax + 0x39B210u), 0));
    /* 11004B: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11004C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_00110030_nat(uint32_t a, uint32_t b);
uint8_t fn_00110030(uint32_t a, uint32_t b) { if (xk_elev_cal(0x00110030U)) return (uint8_t)fn_00110030_elev((uint32_t)b, (uint32_t)a); return fn_00110030_nat(a, b); }
