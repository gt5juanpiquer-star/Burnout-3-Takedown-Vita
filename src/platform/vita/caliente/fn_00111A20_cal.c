/* 0x00111A20 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_00111A20_elev(uint32_t ecx, uint32_t esi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    U32(esp, 0) = 0;
L_111A20: ;
    /* 111A20: mov eax, dword ptr [esi + 0x1cb70] */
    eax = U32((esi + 0x1CB70u), 0);
    /* 111A26: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 111A29: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111A2C: lea eax, [eax + esi + 0x70] */
    eax = (eax + esi + 0x70u);
    /* 111A30: lea edx, [ecx + 0x70] */
    edx = (ecx + 0x70u);
    /* 111A33: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 111A36: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 111A39: mov byte ptr [eax], 3 */
    U8((eax), 0) = (uint8_t)(0x3u);
    /* 111A3C: mov edx, dword ptr [ecx + 0xb0] */
    edx = U32((ecx + 0xB0u), 0);
    /* 111A42: add edx, 0xe80 */
    edx = lf_add(&fl, edx, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* 111A48: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 111A4B: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 111A4D: mov byte ptr [eax + 1], dl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 111A50: mov byte ptr [eax + 2], dl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 111A53: mov dword ptr [ecx + 0x16c], eax */
    U32((ecx + 0x16Cu), 0) = (uint32_t)(eax);
    /* 111A59: call 0x114670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00114670)(eax);
    /* 111A5E: mov ecx, dword ptr [esi + 0x1cb70] */
    ecx = U32((esi + 0x1CB70u), 0);
    /* 111A64: mov eax, esi */
    eax = esi;
    /* 111A66: call 0x111ec0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00111EC0)(eax, ecx);
    /* 111A6B: inc dword ptr [esi + 0x1cb70] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1CB70u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x1CB70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 111A71: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00111A20_nat(uint32_t o, uint32_t v);
void fn_00111A20(uint32_t o, uint32_t v) { if (xk_elev_cal(0x00111A20U)) { fn_00111A20_elev((uint32_t)v, (uint32_t)o); return; } fn_00111A20_nat(o, v); }
